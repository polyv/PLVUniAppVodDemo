//
//  PLVFDatabase.h
//  PLVFoundationSDK
//
//  Created by Dhan on 2024/5/6.
//  Copyright © 2024 PLV. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN
@protocol PLVFDatabaseProtocol <NSObject>

@required

// 主键
+ (NSString *)primaryKey;

// 列表需要记录的属性，需要包含父类属性
+ (NSArray <NSString *>*)propertyKeys;

@end

@interface PLVFDatabase : NSObject

@property (nonatomic, readonly, nullable) NSString *databasePath;

@property (nonatomic, assign) BOOL debugLogEnable;

/// 以地址创建数据库
/// @param aPath 数据库路径地址
+ (instancetype)databaseWithPath:(NSString *)aPath;

/// 打开数据库
- (BOOL)open;

/// 关闭数据库
- (BOOL)close;

/// 创建表
///
/// @note 对应类应当遵循 PLVFDatabaseProtocol 协议以获取相应的主键、记录属性
/// @param tableName 表名
/// @param tableClass 对应类名
- (BOOL)createTable:(NSString *)tableName withClass:(Class<PLVFDatabaseProtocol>)tableClass;

/// 插入对象
/// @param object 插入对象
/// @param tableName 表名
- (BOOL)insert:(id)object table:(NSString *)tableName;

/// 删除符合条件的数据
/// @param tableName 表名
/// @param where 删除条件,为空则清空表的数据，例如 @"where vid = 'vid_1234' , state != 1"
- (BOOL)deleteTable:(NSString *)tableName where:(NSString * _Nullable)where;

/// 插入或替换符合条件的类对象
/// @param tableClass 类名
/// @param object 对象
/// @param tableName 表名
/// @param where 查询语句，为空则按主键查询，主键未设置则直接插入该对象，例如 @"where vid = 'vid_1234' , state != 1"
- (BOOL)insertOrReplaceFromClass:(Class<PLVFDatabaseProtocol>)tableClass object:(NSObject *)object table:(NSString *)tableName where:(NSString * _Nullable)where;

/// 更新符合条件的数据
/// @param tableName 表名
/// @param values 更新的值，不可为空，例如@"name = 'whc', age = 100"
/// @param where 查询语句，为空则更新所有，例如 @"where vid = 'vid_1234' , state != 1"
- (BOOL)updateFromTable:(NSString *)tableName values:(NSString *)values where:(NSString * _Nullable)where;

/// 获取表中的所有数据
/// @param tableClass 类名
/// @param tableName 表名
- (NSArray *)objectsFromClass:(Class<PLVFDatabaseProtocol>)tableClass table:(NSString *)tableName;

/// 获取表中的所有数据
/// @param tableClass 类名
/// @param tableName 表名
/// @param order 排序条件，为空则不排序，例如 @"order by age desc/asc"
- (NSArray *)objectsFromClass:(Class<PLVFDatabaseProtocol>)tableClass table:(NSString *)tableName order:(NSString * _Nullable)order;

/// 获取符合条件的类对象
/// @param tableClass 类名
/// @param tableName 表名
/// @param where 查询语句，为空则按主键查询，主键未设置则直接插入该对象，例如 @"where vid = 'vid_1234' , state != 1"
- (NSArray *)objectsFromClass:(Class<PLVFDatabaseProtocol>)tableClass table:(NSString *)tableName where:(NSString * _Nullable)where;

/// 获取符合条件的类对象
/// @param tableClass 类名
/// @param tableName 表名
/// @param where 查询语句，为空则按主键查询，主键未设置则直接插入该对象，例如 @"where vid = 'vid_1234' , state != 1"
/// @param order 排序条件，为空则不排序，例如 @"order by age desc/asc"
- (NSArray *)objectsFromClass:(Class<PLVFDatabaseProtocol>)tableClass table:(NSString *)tableName where:(NSString * _Nullable)where order:(NSString * _Nullable)order;

/// 开始事务
- (BOOL)beginTransaction;

/// 提交事务
- (BOOL)commitOrRollbackTransaction;

/// 回滚事务
- (BOOL)rollbackTransaction;

@end

NS_ASSUME_NONNULL_END
