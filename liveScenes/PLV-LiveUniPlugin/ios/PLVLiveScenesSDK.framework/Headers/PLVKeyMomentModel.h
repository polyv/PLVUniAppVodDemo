//
//  PLVKeyMomentModel.h
//  PLVLiveScenesSDK
//
//  Created by Developer on 2025/01/01.
//  Copyright © 2025 PLV. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <PLVFoundationSDK/PLVSafeModel.h>

NS_ASSUME_NONNULL_BEGIN

/// 精彩看点数据模型
@interface PLVKeyMomentModel : PLVSafeModel

/// channelId
@property (nonatomic, copy) NSString *channelId;

/// 标题
@property (nonatomic, copy) NSString *title;

/// 缩略图地址
@property (nonatomic, copy) NSString *previewUrl;

/// 标记时间
@property (nonatomic, assign) NSInteger markTime;

/// 标记类型
@property (nonatomic, assign) NSInteger markType;


@end

NS_ASSUME_NONNULL_END
