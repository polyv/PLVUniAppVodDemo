//
//  PLVModel.h
//  PLVModel <https://github.com/ibireme/PLVModel>
//
//  Created by ibireme on 15/5/10.
//  Copyright (c) 2015 ibireme.
//
//  This source code is licensed under the MIT-style license found in the
//  LICENSE file in the root directory of this source tree.
//

#import <Foundation/Foundation.h>

#if __has_include(<PLVModel/PLVModel.h>)
FOUNDATION_EXPORT double PLVModelVersionNumber;
FOUNDATION_EXPORT const unsigned char PLVModelVersionString[];
#import <PLVModel/NSObject+PLVModel.h>
#import <PLVModel/PLVClassInfo.h>
#else
#import "NSObject+PLVModel.h"
#import "PLVClassInfo.h"
#endif
