# 🚀 High Performance Task Scheduler

> 一个从 0 到 1 构建的高性能任务调度平台
> 目标：探索 C++ 后端工程、并发编程以及分布式系统设计 🚀

![C++](https://img.shields.io/badge/C++-17-blue)
![CMake](https://img.shields.io/badge/CMake-Build-green)
![Status](https://img.shields.io/badge/Project-Learning%20%26%20Growing-orange)

---

## 📖 项目简介

这是一个基于 **现代 C++** 开发的任务调度平台。

项目起点很简单：

> “我想知道一个真正的后端系统，到底是怎么从几个类，成长为一个能够处理大量任务的服务。” 🤔

因此，我尝试从基础工程设计开始，一步一步构建：

* 用户管理模块
* 任务管理模块
* 任务调度模块
* 多线程执行模块
* 网络通信模块
* 分布式任务调度

最终目标是探索一个接近工业环境的 C++ 后端系统。

目前项目仍在持续开发中，每一次提交都是一次工程能力升级。
毕竟：

> “优秀的程序不是一天写出来的，bug 也不是一天产生的。” 😂

---

# 🎯 项目目标

## 当前目标

构建一个结构清晰、可扩展的 C++ 后端任务调度系统。

重点学习：

* C++ 工程化开发
* 面向对象设计
* 模块化架构
* 高性能并发编程
* 后端系统设计

---

## 长期目标

未来希望逐步扩展：

### 🧵 高性能并发

加入：

* Thread Pool
* 任务队列
* 优先级调度
* 并发控制

目标：

让任务不再：

```
任务来了
 ↓
new 一个线程
 ↓
线程爆炸 💥
```

而是：

```
任务
 ↓
任务队列
 ↓
线程池
 ↓
Worker执行
```

---

### 🌐 分布式任务调度

未来支持：

```
             Scheduler

                 |

        -------------------

        |        |        |

     Worker1  Worker2  Worker3
```

实现：

* 任务分发
* 节点通信
* 状态同步
* 故障恢复

---

### ☁️ 微服务架构

进一步拆分：

```
Task Service

User Service

Scheduler Service

Worker Service
```

学习：

* 服务拆分
* RPC通信
* 服务治理
* 分布式系统设计

---

# 🛠️ 当前技术栈

## 编程语言

### C++17

使用：

* 类与对象设计
* RAII思想
* 智能指针
* STL
* 异常处理
* 模块化开发

---

## 工程工具

### CMake

负责：

* 项目构建
* 模块管理
* 编译配置

项目逐渐从：

```
g++ main.cpp test.cpp ...
```

进化到：

```
cmake
    ↓
build
    ↓
executable
```

终于摆脱手写编译命令 😎

---

## 当前架构

目前采用模块化设计：

```
TaskScheduler

├── user
│   ├── User
│   ├── UserRepository
│   └── UserService
│
├── task
│   ├── Task
│   ├── TaskRepository
│   └── TaskService
│
└── common
    ├── Types
    ├── Exception
    └── Utils
```

---

# 🏗️ 当前已完成模块

## ✅ User模块

实现：

* User实体设计
* Repository模式
* 文件存储
* Service业务层
* 异常处理

架构：

```
UserService

      ↓

UserRepository

      ↓

UserStorage

      ↓

File
```

---

## 🚧 Task模块（开发中）

计划实现：

* Task实体
* 任务状态管理
* 优先级管理
* 任务持久化
* 任务生命周期管理

---

# 📚 技术设计思想

## Repository Pattern

业务层不直接操作数据：

```
Service

   ↓

Repository

   ↓

Storage
```

降低耦合，为未来替换：

```
FileStorage

        ↓

Database

        ↓

Distributed Storage
```

留下扩展空间。

---

## 面向未来设计

项目不会一开始堆复杂技术。

开发路线：

```
单机版本

    ↓

多线程版本

    ↓

网络通信版本

    ↓

分布式版本

    ↓

微服务版本
```

一步一个坑，一坑一个成长 🤣

---

# 🧪 测试

当前使用：

* 自定义测试代码

未来计划：

引入：

* GoogleTest
* CI自动测试

目标：

让代码不仅：

“能跑”

还要：

“敢改”。

---

# 📌 开发日志

## Phase 1：基础工程建设

完成：

* 项目初始化
* CMake构建
* Git版本管理
* User模块

## Phase 2：任务系统

计划：

* Task模块
* Scheduler设计
* ThreadPool实现

## Phase 3：高性能优化

计划：

* 并发优化
* 网络通信
* 分布式调度

---

# 💡 Why this project?

因为：

很多项目告诉你：

> “调用一个接口，然后返回结果。”

但真实后端世界的问题是：

> “如果突然来了 100 万个任务怎么办？” 🤔

这个项目希望探索：

* 系统如何组织
* 数据如何流动
* 任务如何调度
* 服务如何扩展

---

# 👨‍💻 Developer

一个正在学习 C++ 后端与工业软件方向的学生。

目前：

```
C++学习者
        ↓
工程实践者
        ↓
后端系统探索者
        ↓
未来架构设计者 🚀
```

代码可能还不完美。

但是：

每一次 commit，

都是：

> “比昨天更懂一点计算机。” 🌱

---

# ⭐ Future

如果未来某一天，这个项目真的能够：

* 支撑大量任务
* 支持分布式节点
* 运行在真实服务器

那么今天写下的第一个 User 类，

就是它的第一块砖。 🧱
