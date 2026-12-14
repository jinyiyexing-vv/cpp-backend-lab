# 我的 C++ 后端实验室

## 一句话

**电脑已经配好了，你只要双击桌面上那个「每日开工」就行。** 这个文件夹是你的代码仓库，以后所有代码、笔记都放这儿。

---

## 你现在只需要做两件事

### 第 1 件：Linux（已经装好了）

你电脑里现在有一个真正的 **Ubuntu 26.04**，跟着 Windows 一起开，不用另外装系统、不用重启。

**怎么进去：**

- 开始菜单搜 **Ubuntu**，点开就是一个黑色终端窗口；
- 或者在 VS Code 里装 **WSL** 扩展，点左下角绿色角标 → **连接到 WSL**，就能在 VS Code 里直接编辑 Linux 里的文件。

**账号密码：**

| 项目 | 值 |
| --- | --- |
| 用户名 | `dev` |
| 密码 | `dev123`（在 Linux 里敲 `passwd` 可以改） |

**两个系统怎么互相看文件：**

- Windows 的 `E:\dev\cpp-backend-lab` 在 Linux 里是 `/mnt/e/dev/cpp-backend-lab`；
- Linux 的家目录 `/home/dev` 在 Windows 里是 `\\wsl.localhost\Ubuntu\home\dev`。

里面已经预装了：gcc 15.2 / g++ / gdb 17.1 / cmake 4.2 / ninja / git，软件源已换成华为云镜像（装包很快）。

### 第 2 件：代码已经传到 GitHub（已完成）

仓库地址：**https://github.com/jinyiyexing-vv/cpp-backend-lab**（公开）

以后想同步，在 `E:\dev\cpp-backend-lab` 里双击 `tools\push.cmd`（我加的小脚本），或者直接跟我说“帮我推一下”。

---

## 平时怎么写代码（3 步）

1. 双击桌面 **`每日开工`** → 自动打开 VS Code（已经打开了实验室文件夹）+ 一个黑色命令行窗口；
2. 在 VS Code 里新建 `.cpp` 文件写代码；
3. 按 `F5` 运行/调试；或者在命令行窗口里：

```
mk      # 配置构建（第一次用）
bd      # 编译
./build/程序名.exe   # 运行
```

---

## 装了些什么（大白话版）

| 东西 | 干什么用的 | 装在哪 |
| --- | --- | --- |
| g++ | 把你写的 C++ 翻译成电脑能跑的程序 | E 盘 |
| gdb | 程序出错时，一行一行看它到底跑到哪、变量是多少 | E 盘 |
| cmake + ninja | 管理“一个大项目要编译哪些文件、按什么顺序” | E 盘 |
| git | 给代码拍快照，改坏了能回退，也能传到 GitHub | E 盘 |
| VS Code | 写代码的编辑器，能补全、能一键调试 | E 盘 |

**为什么都在 E 盘**：你 C 盘只剩 5GB 了，编译产生的临时文件很占地方，所以全部搬走了。C 盘里只留了一个 4KB 的“快捷方式”指过去，等于没占。

---

## 文件夹怎么放

```
E:\dev\cpp-backend-lab\
├─ code\       平时练习的小程序，一个实验一个文件夹（00-hello 是模板）
├─ projects\   大项目（聊天服务、迷你Redis 这些放这儿）
├─ docs\       学习方案（不看书版 + 书目版）
├─ notes\      笔记，想到什么记什么
└─ tools\      配置脚本，不用管
```

---

## 学习方案在哪

- **看这个**：`docs\学习方案-视频版.md`（你说不想看书，这版全是视频课 + 动手做东西 + 看源码）
- 旧的留着备查：`docs\学习方案-v1-书目版.md`

方案里写的“本周三件事”，做完就打勾，别一次看太多。

---

## 出问题了怎么办

| 现象 | 原因 | 怎么办 |
| --- | --- | --- |
| 双击终端闪一下就没了 | 路径被动了 | 跟我说一声，我修 |
| `g++` 说“不是内部或外部命令” | PATH 没生效 | 关掉所有窗口重新双击「每日开工」 |
| VS Code 按 F5 没反应 | 没装 C++ 扩展或没选环境 | 第一次按 F5 会让你选 `g++.exe`，选它 |
| 编译报一堆红字 | 先看**第一行**报错 | 把第一行发我 |

---

## 附：技术清单（给懂的人看）

g++ 16.2.0 · gdb 18.1 · cmake 4.5.1 · ninja 1.13.2 · git 2.55.0 · VS Code 1.150.0 便携版
MSYS2 位于 `E:\dev\msys64`（UCRT64 环境，pacman 已换清华源），VS Code 用户数据在 `E:\dev\vscode-data`，
通过 `C:\Users\13621\.vscode` 的目录联接挂接。详细配置见 `tools\bashrc.extra` 与 `C:\Users\13621\.config\gdb\gdbinit`。

**Linux 部分**：WSL 3.0.1 + Ubuntu 26.04.1 LTS（内核 6.18），用户 `dev`（sudo 权限），`/etc/wsl.conf` 已设默认用户并开启 systemd；
apt 源指向 `https://mirrors.huaweicloud.com/ubuntu`；已装 gcc 15.2.0 / gdb 17.1 / cmake 4.2.3 / git 2.53.0 / ninja / vim。
系统盘位置：`C:\Users\13621\AppData\Local\wsl\{2c82601a-950c-4eb6-b6bd-b8e18201f37c}\ext4.vhdx`（后续可移到 E 盘）
