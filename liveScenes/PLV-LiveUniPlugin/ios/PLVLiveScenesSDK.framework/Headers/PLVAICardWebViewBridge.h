//
//  PLVAICardWebViewBridge.h
//  PLVLiveScenesSDK
//
//  Created by Dhan on 2025/11/5.
//  Copyright © 2025 PLV. All rights reserved.
//

#import <PLVLiveScenesSDK/PLVLiveScenesSDK.h>

NS_ASSUME_NONNULL_BEGIN

@class PLVAICardWebViewBridge;

/// 商品讲解模块 WebSDK Bridge 的回调 （不能保证在主线程回调）
@protocol PLVAICardWebViewBridgeDelegate <NSObject>

/// 获取APP信息的回调
/// @param webViewBridge WebSDK与JS桥接
- (NSDictionary *)getAPPInfoInAICardWebViewBridge:(PLVAICardWebViewBridge *)webViewBridge;

@end

@interface PLVAICardWebViewBridge : PLVSocketWebViewBridge

@property (nonatomic, weak) id<PLVAICardWebViewBridgeDelegate> delegate;

@end

NS_ASSUME_NONNULL_END
