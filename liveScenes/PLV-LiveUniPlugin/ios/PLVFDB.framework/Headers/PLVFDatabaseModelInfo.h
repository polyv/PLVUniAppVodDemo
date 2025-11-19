//
//  PLVFDatabaseModelInfo.h
//  PLVFoundationSDK
//
//  Created by Dhan on 2024/5/10.
//  Copyright © 2024 PLV. All rights reserved.
//

#import "PLVFDatabasePropertyInfo.h"

NS_ASSUME_NONNULL_BEGIN

@interface PLVFDatabaseModelInfo : PLVFDatabasePropertyInfo

@property (nonatomic, copy, readonly) id propertyValue;

// 存储到sql的数据
@property (nonatomic, copy, readonly) id propertySqlValue;

+ (instancetype)properInfoWithName:(NSString*)name sqlColumnType:(NSString*)sqlColumnType type:(PLVFPropertyType)type isPrimaryKey:(BOOL)isPrimaryKey propertyValue:(id)propertyValue;


@end

NS_ASSUME_NONNULL_END
