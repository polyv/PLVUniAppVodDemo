//
//  PLVProductExplainedWebViewBridge.h
//  PLVLiveScenesSDK
//
//  Created by Dhan on 2025/9/18.
//  Copyright © 2025 PLV. All rights reserved.
//

#import <PLVLiveScenesSDK/PLVLiveScenesSDK.h>

NS_ASSUME_NONNULL_BEGIN

@class PLVProductExplainedWebViewBridge;

/// 商品讲解模块 WebSDK Bridge 的回调 （不能保证在主线程回调）
@protocol PLVProductExplainedWebViewBridgeDelegate <NSObject>

/// 获取APP信息的回调
/// @param webViewBridge WebSDK与JS桥接
- (NSDictionary *)getAPPInfoInProductExplainedWebViewBridge:(PLVProductExplainedWebViewBridge *)webViewBridge;

/// 点击返回直播间的回调
/// @param webViewBridge WebSDK与JS桥接
/// @param jsonObject 商品详情信息
- (void)backToLiveRoomInProductExplainedWebViewBridge:(PLVProductExplainedWebViewBridge *)webViewBridge;

@end

@interface PLVProductExplainedWebViewBridge : PLVSocketWebViewBridge

@property (nonatomic, weak) id<PLVProductExplainedWebViewBridgeDelegate> delegate;

@end

NS_ASSUME_NONNULL_END
