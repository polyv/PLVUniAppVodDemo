//
//  PLVFDatabasePropertyInfo.h
//  PLVFoundationSDK
//
//  Created by Dhan on 2024/5/10.
//  Copyright © 2024 PLV. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <objc/runtime.h>

typedef NS_ENUM(NSInteger,PLVFPropertyType){//数据改变状态
    PLVFPropertyType_Unknown,
    PLVFPropertyType_Integer,//包含了所有整形和布尔类型.
    PLVFPropertyType_Real,//包含了所有浮点类型
    PLVFPropertyType_String,
    PLVFPropertyType_Number,
    PLVFPropertyType_Data,
    PLVFPropertyType_Date,
    PLVFPropertyType_Array,
    PLVFPropertyType_Dictionary,
    PLVFPropertyType_Object
};

NS_ASSUME_NONNULL_BEGIN

@interface PLVFDatabasePropertyInfo : NSObject

// 保存到数据库的列名
@property (nonatomic, copy, readonly) NSString *sqlColumnName;
// 保存到数据库的类型
@property (nonatomic, copy, readonly) NSString *sqlColumnType;
// 是否是主键
@property (nonatomic, assign, readonly) BOOL isPrimaryKey;

@property (nonatomic, assign, readonly) PLVFPropertyType type;

+ (instancetype)properInfoWithName:(NSString*)name sqlColumnType:(NSString*)sqlColumnType type:(PLVFPropertyType)type isPrimaryKey:(BOOL)isPrimaryKey;

+ (instancetype)properInfoWithDictionary:(NSDictionary*)dictionary;

+ (instancetype)properInfoWithIvar:(Ivar)Ivar isPrimaryKey:(BOOL)isPrimaryKey;

- (instancetype)initWithName:(NSString*)name sqlColumnType:(NSString*)sqlColumnType type:(PLVFPropertyType)type isPrimaryKey:(BOOL)isPrimaryKey;

- (instancetype)initWithIvar:(Ivar)Ivar isPrimaryKey:(BOOL)isPrimaryKey;

- (NSDictionary *)dictionaryForPropertyInfo;

@end

NS_ASSUME_NONNULL_END
