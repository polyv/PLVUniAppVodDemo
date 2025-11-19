# Changelog

本文档用于描述保利威视频云核心产品“云点播”在 uni-app 平台提供的原生 SDK 插件每个版本的更新、修改。
**注意：自 0.1.0 起 Android 端集成点播插件，需要同时集成[Polyv 播放器插件-Android](https://ext.dcloud.net.cn/plugin?id=4798)**

> 该项目已发布在 uni-app 平台的插件市场。

<!--  Added Changed Removed Fixed -->

## [1.1.2] 2025-11-17

### 原生版本对应关系

- Android：2.24.3
- iOS：2.24.3

## [1.1.1] - 2025-10-31

### 原生版本对应关系

- Android：2.24.2
- iOS：2.24.2

## [1.1.0] - 2025-09-05

### 原生版本对应关系

- Android：2.24.1
- iOS：2.24.1

### 更新说明

- 【iOS】【Android】支持观看完成度

## [1.0.6] - 2025-06-26

### 原生版本对应关系

- Android: 2.23.0
- iOS: 2.23.0

### 更新说明

- 【Android】修复安卓跑马灯在配置间隔时间不生效的问题。

## [1.0.5] - 2025-06-26

### 原生版本对应关系

- Android: 2.23.0
- iOS: 2.23.0

### 更新说明

- 【Android】修复安卓依赖丢失。

## [1.0.4] - 2025-06-26

### 原生版本对应关系

- Android: 2.23.0
- iOS: 2.23.0

### 更新说明

- 【Android/iOS】解决和多场景一起云打包时，出现 httpdns 冲突

## 【1.0.3】- 2025-01-08

### 原生版本对应关系

- Android: 2.22.3
- iOS: 2.22.3

### 更新说明

- 【Android】支持 httpdns
- 【Android/iOS】addDownloader 方法增加 callback 回调

## 【1.0.2】- 2024-11-29

- 【Android/IOS】添加双字幕功能
- 【Android/IOS】添加获取观看/停留/播放时长 api
- 【Android/IOS】添加 HttpDns 开关
- 【Android/IOS】添加 Seek 回调
- 【Android】修复跨端续失败播问题

## 【1.0.1】- 2024-10-28

- 【Android】升级点播 SDK 至 2.22.1
- 【Android】修复 ipv6 下载视频失败

## 【1.0.0】- 2024-06-07

### Add

- 【Android/iOS】升级点播 SDK 至 2.22.0；
- 【Android/iOS】新增设置下载配置功能；

## 【0.3.4】- 2024-01-31

### Fixed

- 【iOS】修复个别下载视频无法播放的问题；

### Add

- 【皮肤】新增支持双击暂停/播放功能；

## 【0.3.3】- 2024-01-12

### Add

- 【Android/iOS】升级点播 SDK 至 2.21.0；

## 【0.3.1】- 2023-08-03

### Fixed

- 【Android】修复个别视频下载后播放异常的问题；

## 【0.2.9】- 2023-07-18

### Add

- 【Android/iOS】支持使用点播子账号功能；

## 【0.2.8】- 2023-07-13

### Add

- 【Android/iOS】升级点播 SDK 至 2.19.0-abn；

### Fixed

- 【Android】修复视频播放器无法播到最后一帧的问题；
-

## 【0.2.7】- 2023-05-06

### Fixed

- 【Android】修复下载视频删除后无法重复下载的问题；

## 【0.2.6】- 2023-04-25

### Fixed

- 【Android】修复加密视频偶现下载失败的问题；

## 【0.2.5】- 2023-02-22

### Add

- 【Android/iOS】新增设置视频拉伸模式的功能；
- 【iOS】新增设置后台继续播放的功能；
- 【皮肤】新增视频拉伸模式、锁屏、长按快进功能；

### Fixed

- 【iOS】修复播放 URL 视频时，播放进度不回调的问题；
- 【iOS】修复切换清晰度导致的异常；

## 【0.2.4】- 2022-11-21

### Changed

- 【Android】更新 SDK 版本至 2.18.3;

- 【iOS】更新 SDK 版本至 2.18.3;

### Fixed

- 【iOS】修复下载进度回调不会到达 100%的问题；

## 【0.2.3】- 2022-11-01

### Changed

- 【Android】更新 SDK 版本至 2.18.2;
- 【iOS】更新 SDK 版本至 2.18.2-abn;

### Add

- 【Android/iOS】新增自定义 Token 播放加密视频的功能;

- 【Android/iOS】新增切换当前视频软硬解的功能;

## 【0.2.2】- 2022-10-08

### Changed

- 【Android】更新 SDK 版本至 2.18.0;
- 【iOS】更新 SDK 版本至 2.18.0;

## 【0.2.1】- 2022-09-07

### Changed

- 【Android】更新 SDK 版本至 2.17.0;
- 【iOS】更新 SDK 版本至 2.17.0;

## 【0.2.0】- 2022-05-07

### Changed

- 【Android】更新 SDK 版本至 2.16.5;
- 【iOS】更新 SDK 版本至 2.16.6;

### Fixed

- 【Android】修复高版本开发工具打包 zip4j 库冲突的问题；

## 【0.1.6】- 2022-03-29

### Changed

- 【iOS】移除 UTDID 库；

## 【0.1.5】- 2021-08-16

### Fixed

- 【iOS】修复下载列表在重启应用后获取失败的问题；

## 【0.1.2】- 2021-06-04

### Changed

- 【iOS】更新 SDK 值 2.15.1;
- 【iOS】 与安卓端数据逻辑同步；
- 【demo】新增横竖屏切换是隐藏状态栏；
- 【demo】新增下载、播放等演示示例；

### Fixed

- 【iOS】修复下载回调监听获取不到的问题；
- 【iOS】修复解压后的视频下载列表获取不到的问题；

## 【0.1.1】- 2021-05-06

### changed

- 【Android】修复播放器为空的问题
- 【Android】修复同时集成云直播插件导致的云打包兼容问题

## 【0.1.0】- 2021-05-06

### add

- 新增接口：setListenDownloadStatus，可获取下载状态进度，原 addDownloader 将不再回调。详情见文档说明。
- 【Android】0.1.0 起集成此插件必须同时集成[Polyv 播放器插件-Android](https://ext.dcloud.net.cn/plugin?id=4798)
- 【Android】解决 Android 云打包同时集成和 VideoPlayer、Payment 插件的冲突问题

### Changed

- Android 集成点播 SDK2.15.1，iOS 集成点播 2.15.0
- getDownloadList 回调更多数据：vid、level、duration、fileSize、title、progress。详细见文档说明

## 【0.0.6】- 2021-04-02

### Changed

- iOS 插件默认使用软解，并提供软硬解开关，与 android 插件对齐。

## 【0.0.5】- 2021-02-04

### Changed

- 升级 iOS uni-app SDK 到 3.0.5，修复 HBuilderx 3.0+ 云打包时兼容问题。

## 【0.0.4】- 2020-11-20

### Changed

- 升级 iOS 点播 SDK，修复与 uniapp 模块 videoPlayer 的冲突；
  （Android 同时与 VideoPlayer 集成云打包会失败）

## 【0.0.3】- 2020-11-05

### Added

- 添加`changeToLandscape`、`changeToPortrait`方法
- 示例工程添加播放器皮肤示例

## 【0.0.2】- 2020-10-09

### Changed

- 修改插件 ID

## 【0.0.1】- 2020-09-21

### Added

- 集成 iOS 点播 SDK 2.11.0，android 点播 SDK 2.13.1
