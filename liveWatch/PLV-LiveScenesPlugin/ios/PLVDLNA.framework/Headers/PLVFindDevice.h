//
//  PLVFindDevice.h
//  DLNADemo
//
//  Created by polyv on 2025/6/20.
//  Copyright © 2025 Polyv. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@class PLVUPnPDevice;

@protocol PLVFindDeviceDelegate <NSObject>

@required
- (void)plv_UPnPDeviceChanged:(NSArray<PLVUPnPDevice *> *)devices;

@optional
- (void)plv_UPnPDeviceFindFaild:(NSError *)error;

@end

/// 基于DLNA实现iOS，Android投屏：SSDP发现UPnP设备
/// https://eliyar.biz/DLNA_with_iOS_Android_Part_1_Find_Device_Using_SSDP/
@interface PLVFindDevice : NSObject

@property (nonatomic, weak) id<PLVFindDeviceDelegate> delegate;

+ (instancetype)sharedInstance;

- (void)startFindDevice;
- (void)stopFindDevice;

@end

NS_ASSUME_NONNULL_END
