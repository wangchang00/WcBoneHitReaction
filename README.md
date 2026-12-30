# WcBoneHitReaction

UE 5.9 的程序化骨骼受击插件。外部战斗系统调用 `AddHit`，动画节点将局部受力、延迟和回弹叠加到当前动画上。支持连续命中、单骨骼限幅、旋转和位置继承，以及可视化配置编辑器。

## 下载

**[下载 v1.0.0 预编译插件 · UE 5.9 Win64](https://github.com/wangchang00/WcBoneHitReaction/releases/download/v1.0.0/ProceduralBoneHit-UE5.9-Win64.zip)**

使用 UE 5.9.0 Win64 编译，编辑器 Build ID 为 `61469031`。其他引擎构建或平台可能需要重新编译。v1.0.0 发布页自动生成的 Source code 压缩包仅含说明和校验文件，请选用上方的插件 ZIP。

也可以克隆 `main` 分支，或使用 [Code → Download ZIP](https://github.com/wangchang00/WcBoneHitReaction/archive/refs/heads/main.zip)。仓库的 [ProceduralBoneHit](ProceduralBoneHit/) 目录包含[插件源码](ProceduralBoneHit/Source/)、`Binaries`、`Intermediate` 和[详细接入说明](ProceduralBoneHit/README.md)。

## 安装与接入

1. 关闭 UE 编辑器。从解压后的 ZIP 或本地仓库中，将整个 `ProceduralBoneHit` 文件夹复制到目标工程的 `Plugins` 目录。确认存在 `项目目录/Plugins/ProceduralBoneHit/ProceduralBoneHit.uplugin`。
2. 重新打开工程，在「编辑 → 插件」中启用 **Wc Procedural Bone Hit**，按提示重启编辑器。
3. 创建「骨骼受击配置」数据资产，选择预览模型。使用标准人偶骨架时可应用 Mannequin 预设。
4. 给受击角色添加 `Wc Bone Hit Reaction` 组件，指定 `Config`。多个网格时可用 `Set Target Mesh` 指定驱动网格。
5. 在驱动网格的动画蓝图中，将 `Wc Bone Hit Reaction` 节点接在受击 Slot 与 Output Pose 之间。
6. 命中判定通过后，在受击方组件上调用 `Add Hit` 或 `Add Hit from Hit Result`。位置和方向均用世界空间，方向指向受力移动方向。每次命中只调用一个入口。

包内附完整接入说明、插件源码和 Win64 预编译文件。模型和动画由使用方提供。请勿与同名的 Wc 反射类型同时加载。

## Release 附件校验

`ProceduralBoneHit-UE5.9-Win64.zip` · 108,534,000 字节

SHA-256 见 [校验文件](SHA256SUMS.txt)。
