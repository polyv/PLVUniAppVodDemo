#ifdef __OBJC__
#import <UIKit/UIKit.h>
#else
#ifndef FOUNDATION_EXPORT
#if defined(__cplusplus)
#define FOUNDATION_EXPORT extern "C"
#else
#define FOUNDATION_EXPORT extern
#endif
#endif
#endif

#import "NSObject+PLVModel.h"
#import "PLVClassInfo.h"
#import "PLVModel.h"

FOUNDATION_EXPORT double PLVModelVersionNumber;
FOUNDATION_EXPORT const unsigned char PLVModelVersionString[];

