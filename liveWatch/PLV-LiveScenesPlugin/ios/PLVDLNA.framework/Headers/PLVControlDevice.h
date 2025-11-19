//
//  PLVControlDevice.h
//  DLNADemo
//
//  Created by polyv on 2025/6/20.
//  Copyright © 2025 Polyv. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

static NSString *PLVControlDevice_Unit_REL_TIME = @"REL_TIME";
static NSString *PLVControlDevice_Unit_TRACK_NR = @"TRACK_NR";

@class PLVUPnPDevice, PLVUPnPTransportInfo, PLVUPnPAVPositionInfo;

@protocol PLVControlDeviceDelegate <NSObject>

@required
- (void)plv_setAVTransportURLReponse;

@optional
- (void)plv_getTransportInfoResponse:(PLVUPnPTransportInfo *)transportInfo;
- (void)plv_playResponse;
- (void)plv_pauseResponse;
- (void)plv_stopResponse;
- (void)plv_seekResponse;
- (void)plv_previousResponse;
- (void)plv_nextResponse;
- (void)plv_setVolumeResponse;
- (void)plv_getVolumeResponse:(NSString *)volume;
- (void)plv_getPositionInfoResponse:(PLVUPnPAVPositionInfo *)info;
- (void)plv_setNextAVTransportURLResponse;
- (void)plv_undefinedResponse:(NSString *)responseXML;

@end

/// 基于DLNA实现iOS，Android投屏：SOAP控制UPnP设备
/// https://eliyar.biz/DLNA_with_iOS_Android_Part_2_Control_Using_SOAP/
@interface PLVControlDevice : NSObject

@property (nonatomic, strong) PLVUPnPDevice *device;

@property (nonatomic, weak) id<PLVControlDeviceDelegate> delegate;

- (instancetype)initWithDevice:(PLVUPnPDevice *)device;

/// 设置当前播放地址
/// @param url  当前播放地址
- (void)setAVTransportURL:(NSString *)url;
/// 设置下一播放地址
/// @param nextUrl  下一播放地址
- (void)setNextAVTransportURL:(NSString *)nextUrl;

/// 播放
- (void)play;
/// 暂停
- (void)pause;
/// 停止
- (void)stop;
/// 下一个
- (void)next;
/// 上一个
- (void)previous;

/// 跳转到特定进度
/// @param time  时间进度(秒)
- (void)seekToTime:(float)time;
/// 跳转增量
/// @param increTime  时间增量(秒)，例如：-5，5
- (void)seekToTimeIncre:(float)increTime;
/// 跳转至特定进度或视频
/// @param target  目标值，可以是 00:02:21 格式的进度或者整数的 TRACK_NR
/// @param unit  REL_TIME（跳转到某个进度）或 TRACK_NR（跳转到某个视频）
- (void)seekToTartget:(NSString *)target unit:(NSString *)unit;

/// 设置音量
/// @param volume  音量(0-100)
- (void)setVolume:(int)volume;
/// 设置音量增量
/// @discussion  部分电视机型初次获取到当前音量为100，并且只能将真实音量设置到20(比如创维)，建议增量为5(参考爱奇艺的解决方式)
///                   在此PLVDLNA解决方式为：初次获取到音量为100时，默认其获取不到真实设备音量，将其音量初始化为20(真实音量为5)
/// @param volumeIncre  音量增量，例如：-5，5
- (void)setVolumeIncre:(int)volumeIncre;
/// 获取音量，音量通过Delegate返回
- (void)getVolume;

/// 获取播放状态，状态通过Delegate返回
- (void)getTransportInfo;
/// 获取播放进度，进度通过Delegate返回
- (void)getPositionInfo;

NS_ASSUME_NONNULL_END

@end
