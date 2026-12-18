# 36221_VCLesson

Visual C++ / MFC 教材配套示例代码，按章节组织：`ch01` ~ `ch21`，每章一个解决方案（`chNN.sln`），下面挂一到多个示例工程。

代码是跟着书敲的学习记录，保留原始写法（很多注释还是中文的直接标注），主要给自己复习用。

## 目录

| 章 | 示例工程 | 大概内容 |
|---|---|---|
| ch01 | HelloWorld | 控制台 Hello World |
| ch02 | WinMain | Win32 程序入口与消息循环 |
| ch03 | EX01 ~ EX10 | Win32 API 基础练习 |
| ch04 | Test, WinMain, global | MFC 单文档程序结构 |
| ch05 | Draw, Test | 绘图（画笔、画刷） |
| ch06 | Text | 文本输出与字体 |
| ch07 | Menu, Menu2 | 菜单与快捷菜单 |
| ch08 | Mybole | MFC 综合示例（绘图工具雏形） |
| ch09 | Prop, Test, WinSun | 对话框、属性表 |
| ch10 | Style | 控件与窗口样式 |
| ch11 | Graphic | 图形绘制 |
| ch12 | Graphic | 图形与鼠标交互 |
| ch13 | File | 文件读写 |
| ch14 | Graphic | 图形综合练习 |
| ch15 | TCPSrv, TCPClient, UDPSrv, UDPClient, NetSrv, NetClient | Socket 网络编程（控制台版 + MFC 版） |
| ch16 | Chat, MultiThread | 多线程与聊天程序 |
| ch17 | Chat, Critical, Event | 线程同步（临界区、事件） |
| ch18 | Parent, Child, Clipboard, MailslotSrv/Clt, NamedPipeSrv/Clt | 进程创建与进程间通信 |
| ch19 | Clock, ClockTest | 定时器 / 时钟 |
| ch20 | Dll1, Dll2, Dll3, DllTest | 动态链接库（三种导出方式 + 调用） |
| ch21 | Hook, InnerHook, HookTest | 钩子（Hook） |

## 编译

环境：Visual Studio 2022（工程为 `v143` 工具集、Unicode、MFC 动态链接），安装时需勾选：

- 「使用 C++ 的桌面开发」
- 「适用于最新 v143 生成工具的 C++ MFC（x86 和 x64）」

每章目录下直接双击 `chNN.sln` 打开即可，`x64` / `Debug` 配置为常用组合。

## 运行注意

- `ch15` 的网络示例、`ch18` 的管道/邮槽示例、`ch20` 的 DLL 示例、`ch21` 的钩子示例都是成对或多工程的，必须先起服务端或先编译 DLL，再跑客户端
- `ch03` 的 EX01 ~ EX10 是并列的小练习，各自独立，互不依赖
- 编译前如果提示找不到 MFC 头文件，是 VS 安装时没勾 MFC 组件，用 Visual Studio Installer 补上即可

## 仓库说明

仓库只放源码和资源（`.cpp`/`.h`/`.rc`/`.vcxproj`/`.sln`/图标位图），不含构建产物：

- `.vs/`、`x64/`、`Debug/`、`Release/` 等目录下的 `*.pch`、`*.obj`、`*.pdb`、`*.ipch`、`Browse.VC.db` 都是本机编译缓存（原始目录里这些加起来有 2 GB 多），换台机器重编即可
- `*.vcxproj.user` 记录的是本机调试配置，不入库
- `*.aps` 是 VS 资源编辑器的缓存，由 `.rc` 自动生成
