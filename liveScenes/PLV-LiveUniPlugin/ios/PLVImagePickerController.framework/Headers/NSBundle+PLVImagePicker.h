//
//  NSBundle+PLVImagePicker.h
//  PLVImagePickerController
//
//  Created by PLV on 16/08/18.
//  Copyright © 2016年 PLV. All rights reserved.
//

#import <UIKit/UIKit.h>

@interface NSBundle (PLVImagePicker)

+ (NSBundle *)tz_imagePickerBundle;

+ (NSString *)tz_localizedStringForKey:(NSString *)key value:(NSString *)value;
+ (NSString *)tz_localizedStringForKey:(NSString *)key;

@end

