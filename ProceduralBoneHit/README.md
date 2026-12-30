# Wc Procedural Bone Hit

独立的 UE 5.9 源码插件。外部项目确认一次命中后调用组件，动画节点把旋转和必要的位置补偿叠加到当前帧的输入姿势。插件不处理伤害、网络同步、镜头、击退或命中判定。

## 接入

1. 将整个 `ProceduralBoneHit` 目录放到工程的 `Plugins` 下，启用插件并编译工程。C++ 使用方在 Build.cs 中添加 `ProceduralBoneHit` 依赖。保留了 Wc 反射类型名，已有同名类的工程不能同时启用两份实现。
2. 新建 Data Asset，类型选「骨骼受击配置」(`UWcBoneHitReactionConfig`)。双击资产，在「预览姿势」中选择自己的 Skeletal Mesh 和可选的基础动画。空白配置可点击「应用 Mannequin 骨骼预设」。预设只提供 11 个部位的参数，使用前请核对骨名。已有部位时不会覆盖，复制资产即可复用配置。
3. 给角色或 Actor 添加 `Wc Bone Hit Reaction` 组件，设置 `Config`。`ACharacter` 优先使用 `GetMesh()`。普通 Actor 仅有一个骨骼网格时自动绑定。存在多个候选时用 `Set Target Mesh` 指定同一 Actor 上的驱动网格。
4. 在驱动网格的动画蓝图中添加 `Wc Bone Hit Reaction`，推荐接在受击 Slot 之后、Output Pose 之前。设置 Alpha 为 1。Leader Pose 跟随者无需重复接入。
5. 游戏开始后，由受击方的伤害事件调用 `Add Hit` 或 `Add Hit from Hit Result`，每次确认命中调用一次。受击骨骼必须属于驱动网格，方向为**世界空间中力推动受击者的方向**。射线方向为零时由调用者提供有效的回退方向，例如反向接触法线。命中胶囊可能没有骨骼名，需查询模型的 Physics Asset。

```cpp
#include "WcBoneHitReactionComponent.h"

// Reaction 是受击方保存的组件引用，DirectionWS 是攻击传播方向。
const bool bAdded = Reaction->AddHit(
    Hit.BoneName, Hit.ImpactPoint, DirectionWS);

// 也可使用下面这个入口。一次命中只选一种。
// Reaction->AddHitFromHitResult(Hit, DirectionWS);
```

## 蓝图接口

| 接口 | 行为 |
| --- | --- |
| `AddHit(HitBone, HitLocation, HitDirection)` | 成功生成至少一个冲量时返回 true。未配置、未激活、未绑定、方向为零或没有匹配部位等情况返回 false |
| `AddHitFromHitResult(HitResult, HitDirection)` | 从 HitResult 提取 BoneName 和 ImpactPoint，走相同计算路径。调用方负责目标筛选 |
| `ResetReactions()` | 清空全部冲量，停止受击时钟 |
| `HasActiveReactions()` | 包括延迟等待中的有效冲量 |
| `SetReactionConfig(Config)` | 更换配置时清空旧冲量，传空关闭受击 |
| `SetTargetMesh(Mesh)` | 显式绑定，传空恢复自动选择。BeginPlay 前只记录请求，开始后查询实际绑定。一个网格只接受一个组件，游戏中换绑失败保留原绑定 |
| `GetTargetMesh()` | 查询实际绑定的网格，未绑定时为空 |

设置 `bUseWorldTime` 可忽略角色的 CustomTimeDilation。默认跟随角色，两种模式都受世界时缓和暂停影响。无额外 RPC，需要联机时由宿主决定在哪些客户端触发。

## 配置与算法

- `HitBones` 从命中骨骼向父级查找最近的部位，同级重复取首项。`Links` 指定主动受力的骨骼、Weight 和 Delay。一次命中只选一个部位。
- 输入方向归一化，接触点相对关节的力臂截断到 25 cm。整体倾倒轴加上 0.65 倍偏心力矩后归一化，转换为 Mesh 组件空间轴。角度仅由 `PeakAngle × Link.Weight` 决定，无轻中重倍率，方向长度不参与强度计算。
- 从每个 Link 的延迟结束后开始，`p = 3π × age / RecoveryTime`，响应为 `2.36 × exp(-0.7p) × sin(p)`。首峰在恢复时间约 10.2% 处，约 1/3 时首次回正。
- 同骨骼向量先叠加再按 `MaxBoneAngle` 限幅。继承规则分别控制父级受击旋转与位置的传递，默认均为 1。位置补偿可能改变骨长。Alpha 设为 0 仅旁路输出。
- 组件负责管理时间和目标，`FWcBoneHitReactionCalculator` 协调受力、回弹和姿势求解。`UWcBoneHitWorldSubsystem` 按世界保存网格到组件的弱引用关系。动画节点 PreUpdate 在游戏线程取快照，Evaluate_AnyThread 只处理快照与输入姿势。

## 预览

双击骨骼树中的骨骼或点击模型碰撞体指定落点，拖动红色手柄或选择六种来向。选中骨骼后可批量添加映射和设置继承，支持撤销。按空格播放或暂停，Home 自动峰值定格，F 重置视角。右下角切换旋转和位置读数，点击有自身峰值的骨骼可定位到它的峰值。

插件没有捆绑模型、动画或测试工程资源。演示用配置和动画蓝图只存在于独立的 BoneHitPluginDemo 工程。
