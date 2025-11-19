//
//  PLVUPnpDevice.h
//  DLNADemo
//
//  Created by polyv on 2025/6/20.
//  Copyright © 2025 Polyv. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

#define PLVDLNA_kStringIsEmpty(str) ([str isKindOfClass:[NSNull class]] || str == nil || [str length] < 1 ? YES : NO)

#ifdef DEBUG
#define PLVDLNA_Log(...) NSLog(__VA_ARGS__)
#else
#define PLVDLNA_Log(...)
#endif

@class PLVUPnPDeviceService;

static NSString *PLVUPnPDevice_ServiceType_AVTransport = @"urn:schemas-upnp-org:service:AVTransport:1";
static NSString *PLVUPnPDevice_ServiceType_RenderingControl = @"urn:schemas-upnp-org:service:RenderingControl:1";

static NSString *PLVUPnPDevice_ServiceId_AVTransport = @"urn:upnp-org:serviceId:AVTransport";
static NSString *PLVUPnPDevice_ServiceId_RenderingControl = @"urn:upnp-org:serviceId:RenderingControl";

/// 投屏设备信息
@interface PLVUPnPDevice : NSObject

@property (nonatomic, copy) NSString *uuid;
@property (nonatomic, strong) NSURL *location;

@property (nonatomic, copy) NSString *friendlyName;
@property (nonatomic, copy) NSString *modelName;

@property (nonatomic, strong) PLVUPnPDeviceService *AVTransport;
@property (nonatomic, strong) PLVUPnPDeviceService *RenderingControl;

@property (nonatomic, copy) NSString *urlHeader;

- (void)setArray:(NSArray *)array;

@end

@interface PLVUPnPDeviceService : NSObject

@property (nonatomic, copy) NSString *serviceType;
@property (nonatomic, copy) NSString *serviceId;
@property (nonatomic, copy) NSString *controlURL;
@property (nonatomic, copy) NSString *eventSubURL;
@property (nonatomic, copy) NSString *SCPDURL;

- (void)setArray:(NSArray *)array;

@end

NS_ASSUME_NONNULL_END
