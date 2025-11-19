//
//  PLVAISummaryWebViewBridge.h
//  PLVLiveScenesSDK
//
//  Created by Dhan on 2025/07/22.
//  Copyright © 2025 PLV. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "PLVSocketWebViewBridge.h"

NS_ASSUME_NONNULL_BEGIN

@class PLVAISummaryWebViewBridge;

@protocol PLVAISummaryWebViewBridgeDelegate <NSObject>

@optional

/// AI看Web页面请求跳转到指定视频时间点
/// @param time 目标时间点（秒）
- (void)aiSummaryWebViewBridge:(id)bridge seekToTime:(NSTimeInterval)time;

/// 获取APP信息的回调
/// @param webViewBridge WebSDK与JS桥接
- (NSDictionary *)getAPPInfoInAISummaryWebViewBridge:(PLVAISummaryWebViewBridge *)webViewBridge;

/// 应主动调用setupVideo的回调
- (void)aiSummaryWebViewBridgeShouldSetupVideo:(PLVAISummaryWebViewBridge *)bridge;

@end

@interface PLVAISummaryWebViewBridge : PLVSocketWebViewBridge

@property (nonatomic, weak) id<PLVAISummaryWebViewBridgeDelegate> delegate;

#pragma mark - Call JS Method

/// 设置视频信息
/// @param videoId 视频ID
/// @param videoType 视频类型
- (void)setupVideoWithVideoId:(NSString *)videoId 
                    videoType:(NSString *)videoType;

@end

NS_ASSUME_NONNULL_END 
