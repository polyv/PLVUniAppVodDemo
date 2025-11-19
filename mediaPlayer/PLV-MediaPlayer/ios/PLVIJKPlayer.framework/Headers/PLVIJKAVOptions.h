//
//  PLVIJKAVOptions.h
//  IJKMediaPlayer
//
//  Created by junotang on 2022/3/30.
//  Copyright © 2022 bilibili. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

extern NSString  * _Nonnull const PLVIJKAVOptionKeyKeyToken __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyKeySeed __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyViewerId __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyFFConst __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyTsHost __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyTsIp __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyM3u8Host __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyM3u8Ip __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyDownloadDir __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyDeviceType __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeyVideopoolId __attribute__((visibility ("default")));
extern NSString  * _Nonnull const PLVIJKAVOptionKeySignature __attribute__((visibility ("default")));

extern NSString  * _Nonnull const PLVIJKAVOptionKeyM3u8UrlHeadString;
extern NSString  * _Nonnull const PLVIJKAVOptionKeyKeyUrlHeadString;

/// 播放器参数配置对象，初始化播放器使用，播放中设置无效
__attribute__((visibility ("default")))
@interface PLVIJKAVOptions : NSObject

/// 使用默认参数配置
+(PLVIJKAVOptions *)optionsByDefault;

/// 添加新的配置参数
/// @param value 值
/// @param key 键
-(void)setOptionValue:(id)value forKey:(NSString *)key;

/// 获取某个key值的参数
/// @param key 键
- (nullable id)optionValueForKey:(nonnull NSString *)key;

@end

NS_ASSUME_NONNULL_END
