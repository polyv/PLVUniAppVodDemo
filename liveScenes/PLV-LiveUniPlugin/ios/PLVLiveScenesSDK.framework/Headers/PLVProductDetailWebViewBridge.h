//
//  PLVProductDetailWebViewBridge.h
//  PLVLiveScenesSDK
//
//  Created by Dhan on 2025/9/29.
//  Copyright © 2025 PLV. All rights reserved.
//

#import <PLVLiveScenesSDK/PLVLiveScenesSDK.h>

NS_ASSUME_NONNULL_BEGIN

@class PLVProductDetailWebViewBridge;

/// 商品详情模块 WebSDK Bridge 的回调 （不能保证在主线程回调）
@protocol PLVProductDetailWebViewBridgeDelegate <NSObject>

/// 获取APP信息的回调
/// @param webViewBridge WebSDK与JS桥接
- (NSDictionary *)getAPPInfoInProductDetailWebViewBridge:(PLVProductDetailWebViewBridge *)webViewBridge;

/// 关闭当前WebView的回调
/// @param webViewBridge WebSDK与JS桥接
- (void)closeCurrentWebviewInProductDetailWebViewBridge:(PLVProductDetailWebViewBridge *)webViewBridge;

/// 点击购买按钮的回调
/// @param webViewBridge WebSDK与JS桥接
/// @param jsonObject 商品详情信息
- (void)plvProductDetailWebViewBridge:(PLVProductDetailWebViewBridge *)webViewBridge clickProductButtonWithJSONObject:(id)jsonObject;

@end

@interface PLVProductDetailWebViewBridge : PLVSocketWebViewBridge

@property (nonatomic, weak) id<PLVProductDetailWebViewBridgeDelegate> delegate;

@end

NS_ASSUME_NONNULL_END
