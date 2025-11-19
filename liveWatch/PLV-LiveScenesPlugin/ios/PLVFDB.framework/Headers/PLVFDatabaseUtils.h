//
//  PLVFDatabaseUtils.h
//  PLVFoundationSDK
//
//  Created by Dhan on 2024/5/10.
//  Copyright © 2024 PLV. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <objc/runtime.h>

#define PLVFSqlText @"TEXT" //数据库的字符类型
#define PLVFSqlReal @"REAL" //数据库的浮点类型
#define PLVFSqlInteger @"INTEGER" //数据库的整数类型
#define PLVFSqlBlob @"BLOB" //数据库的二进制类型

/**
 *  遍历所有类的block（父类）
 */
typedef void (^PLVFClassesEnumeration)(Class _Nullable c, BOOL * _Nullable stop);

NS_ASSUME_NONNULL_BEGIN

@interface PLVFDatabaseUtils : NSObject

/// 检查字典是否可用 (YES-可用；NO-不可用；‘可用’代表不为空、NSDictionary类型、count大于0)
+ (BOOL)checkDictionaryUseable:(NSDictionary *)dict;

/// 检查数组是否可用 (YES-可用；NO-不可用；‘可用’代表不为空、NSArray类型、count大于0)
+ (BOOL)checkArrayUseable:(NSArray *)array;

/// 检查字符串是否可用 (YES-可用；NO-不可用；‘可用’代表不为空、NSString类型、length大于0)
+ (BOOL)checkStringUseable:(NSString *)string;

/// 遍历所有类
+ (void)enumerateClasses:(__unsafe_unretained Class)srcCla complete:(PLVFClassesEnumeration)enumeration
                 finally:(void(^ _Nullable)(void))block;

+ (NSString *)jsonStringWithJSONObject:(id)jsonObject;

@end

NS_ASSUME_NONNULL_END
