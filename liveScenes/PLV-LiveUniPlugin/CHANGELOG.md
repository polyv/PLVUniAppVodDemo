# CHANGELOG

本文档用于描述保利威视频云核心产品“多场景”在 uni-app 平台提供的原生 SDK 插件每个版本的更新、修改。

<!--  Added Changed Removed Fixed -->

## PLVLiveScenesSDK 版本对应

- 1.2.3 - (iOS: 1.29.3 , android: 1.29.3)
- 1.2.2 - (iOS: 1.29.1 , android: 1.29.1)
- 1.2.1 - (iOS: 1.29.0 , android: 1.29.0)
- 1.2.0 - (iOS: 1.29.0 , android: 1.29.0)
- 1.1.1 - (iOS: 1.25.1 , android: 1.25.1)
- 1.1.0 - (iOS: 1.25.1 , android: 1.25.1)
- 1.0.4 - (iOS: 1.22.1 , android: 1.22.1)
- 1.0.1 - (iOS: 1.17.1 , android: 1.17.1 )
- 1.0.1 - (iOS: 1.17.1 , android: 1.17.1 )
- 1.0.0 - (iOS: 1.17.1 , android: 1.17.1 )

---

## [1.2.3] - 2025-11-18

### Add

- 【Android】【iOS】升级多场景 SDK 到 1.29.3；
  - sdk 更新内容详见
    - [ios](https://github.com/polyv/polyv-ios-livescenes-sdk-demo/releases/tag/1.29.3)
    - [android](https://github.com/polyv/polyv-android-livescenes-sdk-demo/releases/tag/v1.29.3)

### Fix

- 【Android】【iOS】
  - 修复当和点播一同打包时出现原生依赖冲突的问题

## [1.2.2] - 2025-11-04

### Add

- 【Android】【iOS】升级多场景 SDK 到 1.29.1；
  - sdk 更新内容详见
    - [ios](https://github.com/polyv/polyv-ios-livescenes-sdk-demo/releases/tag/1.29.1)
    - [android](https://github.com/polyv/polyv-android-livescenes-sdk-demo/releases/tag/v1.29.1)

## [1.2.1] - 2025-10-10

### Fix

- 修复安卓纯视频开播崩溃的问题

## [1.2.0] - 2025-09-28 重大变更 `破坏性升级`

**在`1.2.0`版本以后，将不再需要以下插件，请开发者注意移除，否则将会造成云打包失败**

1. [Polyv 云直播依赖插件](https://ext.dcloud.net.cn/plugin?id=18966)
2. [Polyv UTDID 插件-iOS](https://ext.dcloud.net.cn/plugin?id=7750)
3. [PolyvRTC 插件（集成 iOS 直播插件）](https://ext.dcloud.net.cn/plugin?id=18307)

---

### Add

- 【Android】【iOS】升级多场景 SDK 到 1.29.0；
  - sdk 更新内容详见
    - [ios](https://github.com/polyv/polyv-ios-livescenes-sdk-demo/releases/tag/1.29.0)
    - [android](https://github.com/polyv/polyv-android-livescenes-sdk-demo/releases/tag/v1.29.0)

## 【1.1.1】- 2025-08-01

### Fix

- 【ios】插件添加退出直播间回调函数

#### 使用示例

```javaScript
playModule.setExitRoomCallback((res) => {
    Logger.info('退出房间成功')
    cb && cb(res)
})
```

## 【1.1.0】- 2025-05-27

### Add

- 【Android】【iOS】升级多场景 SDK 到 1.25.1；
  - sdk 更新内容详见
    - [ios](https://github.com/polyv/polyv-ios-livescenes-sdk-demo/releases/tag/1.25.1)
    - [android](https://github.com/polyv/polyv-android-livescenes-sdk-demo/releases/tag/v1.25.1)

### 重大变更

1. 若使用云打包，请手动移除`manifest.json`下 `nativePlugins` 的`PLV-UTDID`插件
2. 若您还是使用离线打包时，请勿移除

## 【1.0.4】- 2025-03-11

### Add

- 【Android】【iOS】升级多场景 SDK 到 1.22.1；

## 【1.0.0】- 2024-09-24

### Add

- 【Android】SDK 适配 Android14

## 【1.0.0】- 2024-06-03

### Add

- 【Android】【iOS】升级多场景 SDK 到 1.17.1；
