//
//  PLVSubscribeDevice.h
//  DLNADemo
//
//  Created by polyv on 2025/6/20.
//  Copyright © 2025 Polyv. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@class PLVUPnPDevice;

@protocol PLVSubscribeDeviceDelegate <NSObject>

@required
- (void)plv_subcirbeTransportStateCallback:(NSString *)transportState;
- (void)plv_subcirbeRelativeTimePositionCallback:(NSString *)relativeTimePosition;

@optional
- (void)plv_subcirbeVolumeCallback:(int)volume;
- (void)plv_subcirbeSuccessOrFail:(BOOL)succesOrFail;
- (void)plv_contractSubscirbeSuccessOrFail:(BOOL)succesOrFail;
- (void)plv_removeSubscirbeSuccessOrFail:(BOOL)succesOrFail;

@end

/// 基于DLNA实现iOS，Android投屏：订阅事件通知
/// https://eliyar.biz/DLNA_with_iOS_Android_Part_3_Subscribe_Event/
@interface PLVSubscribeDevice : NSObject

@property (nonatomic, strong) PLVUPnPDevice *device;
@property (nonatomic, weak) id<PLVSubscribeDeviceDelegate> delegate;
@property (nonatomic, assign) BOOL isRelativeTimePositionEnabled;

- (instancetype)initWithDevice:(PLVUPnPDevice *)device;

/// 订阅
/// @param time  订阅过期时间，尽量保持在合理的时间范围，例如略大于投屏资源时长
/// @param serviceType  目前支持订阅Type：PLVUPnPDevice_ServiceType_AVTransport和PLVUPnPDevice_ServiceType_RenderingControl
- (void)sendSubcirbeWithTime:(int)time serviceType:(NSString *)serviceType;

/// 续订
/// @param time  续订时间
/// @param serviceType  目前支持订阅Type：PLVUPnPDevice_ServiceType_AVTransport和PLVUPnPDevice_ServiceType_RenderingControl
- (void)contractSubscirbeWithTime:(int)time serviceType:(NSString *)serviceType;

/// 退订
/// @discussion  尽量在投屏结束后手动退订
/// @param serviceType  目前支持订阅Type：PLVUPnPDevice_ServiceType_AVTransport和PLVUPnPDevice_ServiceType_RenderingControl
- (void)removeSubscirbeWithServiceType:(NSString *)serviceType;

@end

NS_ASSUME_NONNULL_END
