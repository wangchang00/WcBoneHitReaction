# WcBoneHitReaction

UE 5.9 程序化骨骼受击插件。命中后，受击方调用一次 `AddHit`，动画节点就会在当前姿势上叠加局部旋转、延迟和回弹。连续命中可以叠加，每根骨骼的旋转幅度都有上限。

**[下载 v1.0.0 预编译插件 · UE 5.9 Win64](https://github.com/wangchang00/WcBoneHitReaction/releases/download/v1.0.0/ProceduralBoneHit-UE5.9-Win64.zip)** · [浏览源码](ProceduralBoneHit/Source/) · [下载源码版](https://github.com/wangchang00/WcBoneHitReaction/archive/refs/heads/main.zip)

[安装与接入](#安装与接入) · [蓝图接口](#蓝图接口) · [配置与预览](#配置与预览) · [常见问题](#常见问题) · [计算原理](#计算原理)

## 安装与接入

插件负责受击姿势。项目自己的战斗系统负责确认命中、筛选受击目标、计算伤害、触发击退和镜头效果。插件没有内置 RPC，联机项目需要自行决定在哪些客户端触发。

### 1. 安装插件

根据项目选择一个版本。

| 版本 | 适用场景 | 获取方式 |
| --- | --- | --- |
| 预编译版 | UE 5.9.0 Win64，编辑器 Build ID 为 `61469031` | 下载 [v1.0.0 插件 ZIP](https://github.com/wangchang00/WcBoneHitReaction/releases/download/v1.0.0/ProceduralBoneHit-UE5.9-Win64.zip) 并解压 |
| 源码版 | 需要修改代码、使用其他引擎构建或自行编译 | 克隆 `main` 或使用 [Code → Download ZIP](https://github.com/wangchang00/WcBoneHitReaction/archive/refs/heads/main.zip)。源码版不含预编译文件 |

1. 关闭 UE 编辑器。将整个 [ProceduralBoneHit](ProceduralBoneHit/) 文件夹复制到工程的 `Plugins` 目录。若目录不存在，先在 `.uproject` 同级创建它。
2. 确认插件描述文件位于 `MyGame/Plugins/ProceduralBoneHit/ProceduralBoneHit.uplugin`。使用源码版时，重新生成 C++ 工程文件并编译项目的 Editor 目标。纯蓝图工程也可以先使用 UE 的 `BuildPlugin` 命令打包源码，再复制打包后的插件。
3. 打开工程，在「编辑 → 插件」中搜索并启用 **Wc Procedural Bone Hit**，按提示重启编辑器。

> 在 [v1.0.0 发布页](https://github.com/wangchang00/WcBoneHitReaction/releases/tag/v1.0.0) 请选 `ProceduralBoneHit-UE5.9-Win64.zip`。该标签下自动生成的 Source code 压缩包仅含说明和校验文件。插件保留了 Wc 反射类型名，已有同名类的工程不能同时加载两份实现。

### 2. 创建受击配置

1. 在内容浏览器中新建 **Data Asset**，类型选择「骨骼受击配置」(`UWcBoneHitReactionConfig`)。
2. 双击资产，在「预览姿势」中选择角色的 Skeletal Mesh。需要观察动作中的反馈时，可再选一段基础动画。
3. 使用标准人偶骨架时，在空白配置中点击「应用 Mannequin 骨骼预设」，检查 11 个部位的骨名后保存。已有部位时预设不会覆盖配置，可复制资产后再调整。
4. 自定义骨架可先配置一个部位。把要检测的骨骼加入 `HitBones`，再在 `Links` 中添加至少一根要转动的骨骼，设置大于零的 `Weight`。先在[编辑器预览](#配置与预览)中确认该部位能响应。

角色模型、动画及受击配置资产由接入项目提供。

### 3. 给受击方添加组件

在受击角色或 Actor 蓝图中添加 **Wc Bone Hit Reaction** 组件，将 `Config` 指向上一步保存的资产。组件要绑定到实际运行动画蓝图的骨骼网格。

| 角色结构 | 如何绑定 |
| --- | --- |
| `ACharacter` | 默认优先使用 `GetMesh()` |
| 只有一个骨骼网格的普通 Actor | 自动绑定该网格 |
| 多个候选网格 | 调用 `Set Target Mesh`，指定同一个 Actor 上的驱动网格 |

### 4. 接入动画蓝图

打开驱动网格使用的动画蓝图，在 **AnimGraph** 中搜索 **Wc Bone Hit Reaction**，将节点的 `Alpha` 设为 `1`。有受击 Slot 时，推荐按以下顺序连接。

```text
基础动画 → 受击 Slot → Wc Bone Hit Reaction → Output Pose
```

没有受击 Slot 时，直接把原本送入 Output Pose 的姿势接到受击节点，再将节点输出接回 Output Pose。使用 Leader Pose 的跟随网格无需重复接入。

### 5. 从战斗系统触发受击

游戏开始后，每次确认命中只调用**一个**入口。蓝图和 C++ 可以任选一种接入方式。

**蓝图示例**

1. 在受击方的伤害事件中，取得受击组件引用。若事件由攻击方触发，先根据命中结果找到受击方，再使用受击方的组件。
2. 已有 `Hit Result` 时，调用 **Add Hit from Hit Result**，把组件接到 `Target`，传入命中结果和 `Hit Direction`。只有骨骼名和接触点时，改用 **Add Hit**。
3. 用 `Return Value` 连接 `Branch`。返回 `true` 表示至少生成了一个受击冲量。返回 `false` 时按[常见问题](#常见问题)检查输入和绑定。

| 输入 | 传入的值 |
| --- | --- |
| `Hit Bone` | 驱动网格上的骨骼名，通常取 `Hit Result → Bone Name` |
| `Hit Location` | 世界空间接触点，通常取 `Hit Result → Impact Point` |
| `Hit Direction` | 世界空间中力推动受击者的方向。例如直线攻击可用 `Trace End - Trace Start`。若结果为零，调用方需提供有效方向，例如 `-Impact Normal` |

**C++ 示例**

在调用模块的 `Build.cs` 构造函数中添加依赖并重新编译工程。仅在模块内部调用时可使用以下写法。

```csharp
PrivateDependencyModuleNames.Add("ProceduralBoneHit");
```

在游戏线程中调用受击方保存的组件引用。下面的 `DirectionWS` 由战斗系统提供。

```cpp
#include "WcBoneHitReactionComponent.h"

bool ApplyBoneHit(UWcBoneHitReactionComponent* Reaction,
                  const FHitResult& Hit, const FVector& DirectionWS)
{
    if (!IsValid(Reaction))
    {
        return false;
    }

    return Reaction->AddHit(Hit.BoneName, Hit.ImpactPoint, DirectionWS);
    // 也可将上一行替换为 return Reaction->AddHitFromHitResult(Hit, DirectionWS);
}
```

## 蓝图接口

下表使用[组件头文件](ProceduralBoneHit/Source/ProceduralBoneHit/Public/WcBoneHitReactionComponent.h)中的函数名。蓝图搜索时可用带空格的名称，例如 `Add Hit`。

| 接口 | 行为 |
| --- | --- |
| `AddHit(HitBone, HitLocation, HitDirection)` | 至少生成一个冲量时返回 `true` |
| `AddHitFromHitResult(HitResult, HitDirection)` | 提取 `BoneName` 和 `ImpactPoint` 后调用 `AddHit`，目标筛选由调用方负责 |
| `ResetReactions()` | 清空全部冲量并停止受击计时 |
| `HasActiveReactions()` | 查询是否还有有效冲量，包括处于延迟等待中的冲量 |
| `SetReactionConfig(Config)` | 更换配置时清空旧冲量，传空关闭受击 |
| `SetTargetMesh(Mesh)` | 指定驱动网格，传空恢复自动选择。每个网格只能绑定一个组件，运行中换绑失败会保留原绑定 |
| `GetTargetMesh()` | 查询实际绑定的网格，未绑定时返回空。组件在 `BeginPlay` 前只记录绑定请求，请在开始运行后查询 |

默认情况下，受击时间跟随角色的 `CustomTimeDilation`。勾选组件上的 `bUseWorldTime` 可忽略角色的时间倍率。两种模式都受世界时缓和暂停影响。

## 配置与预览

**先选落点，再看峰值。** 双击骨骼树中的骨骼，或点击模型碰撞体来指定命中点。拖动红色手柄调整受力方向，也可以直接选择六种来向。选中骨骼后可批量添加映射和设置继承，支持撤销。

| 操作 | 功能 |
| --- | --- |
| `Space` | 播放或暂停预览 |
| `Home` | 自动定格到峰值 |
| `F` | 重置视角 |
| 右下角切换读数 | 查看旋转或位置变化 |
| 点击有自身峰值的骨骼 | 定位到该骨骼的峰值时刻 |

### 调整受击表现

| 想调整的效果 | 参数 | 调整方式 |
| --- | --- | --- |
| 哪些命中触发该部位 | `HitBones` | 从命中骨骼向父级查找最近的匹配部位，同级重复取首项。一次命中只选一个部位 |
| 哪些骨骼主动响应 | `Links` | 每条记录指定一根受影响骨骼。它可以和命中骨骼不同 |
| 动作幅度 | `PeakAngle`、`Link.Weight` | 前者设置部位峰值角度，后者分配单根骨骼的自身旋转权重。方向向量长度不会放大力度 |
| 受力传递节奏 | `Link.Delay` | 按秒设置每根骨骼开始响应的延迟 |
| 回弹持续时间 | `RecoveryTime` | 反馈一闪而过时先延长恢复时间，再判断是否需要增加角度 |
| 连击叠加上限 | `MaxBoneAngle` | 同一根骨骼的旋转向量先叠加，再按该角度限幅 |
| 父级动作传递 | `InheritWeight`、`PositionInheritWeight` | 分别控制旋转和位置继承，默认均为 `1`。设为 `0` 可阻断对应传递。旋转继承不影响自身直接受击，位置补偿可能改变骨长 |

## 常见问题

| 现象 | 检查方法 |
| --- | --- |
| `Bone Name` 为空 | 检查检测是否先命中 Capsule。可让胶囊忽略专用攻击检测通道，并让骨骼网格响应该通道。确认 Physics Asset 在目标部位有可查询的碰撞体 |
| `Add Hit` 返回 `false` | 确认组件已激活、`Config` 有效、`Get Target Mesh` 返回正确网格、方向非零。检查骨名能否匹配部位、`PeakAngle` 和 `RecoveryTime` 是否大于零，以及至少一条 `Link` 指向有效骨骼且权重大于零 |
| 返回 `true` 却看不到反馈 | 检查动画节点是否位于驱动网格当前输出的姿势路径上。先将 `Alpha` 设为 `1`，确认 `MaxBoneAngle` 大于零，再检查延迟、恢复时间和角色时缓 |
| `Alpha` 调回后仍有残余动作 | `Alpha = 0` 只跳过姿势叠加。要立即清除所有受击，包括还在等待延迟的冲量，请调用 `Reset Reactions` |

## 计算原理

1. **求旋转轴。** 将世界空间受力方向归一化，把接触点相对关节的力臂限制在 25 cm 内。将整体倾倒轴与 `0.65 × 偏心力矩` 相加，归一化后转换到 Mesh 组件空间。单条 Link 的角度由 `PeakAngle × Link.Weight` 决定，无额外轻中重倍率。
2. **计算回弹。** 每条 Link 的延迟结束后开始计时。设 `age` 为开始响应后的秒数，`p = 3π × age / RecoveryTime`，响应系数为 `2.36 × exp(-0.7p) × sin(p)`。首峰约在恢复时间的 10.2% 处，约在 1/3 处首次回正，随后反向衰减。
3. **叠加到姿势。** 对同一骨骼的多次响应求和并限幅，再按继承规则处理父级传来的旋转与位置，最后叠加到输入姿势。

组件负责时间和网格绑定，`FWcBoneHitReactionCalculator` 协调受力、回弹与姿势求解。`UWcBoneHitWorldSubsystem` 在每个世界中维护网格与组件的弱引用关系。动画节点在游戏线程的 `PreUpdate` 阶段取得快照，`Evaluate_AnyThread` 只处理快照和输入姿势。

## Release 附件校验

`ProceduralBoneHit-UE5.9-Win64.zip` · 108,534,000 字节 · [查看 SHA-256 校验值](SHA256SUMS.txt)
