//
//  PLVUPnPStatusInfo.h
//  DLNADemo
//
//  Created by polyv on 2025/6/20.
//  Copyright © 2025 Polyv. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

static NSString *PLVUPnPTransportInfo_Status_Playing = @"PLAYING";
static NSString *PLVUPnPTransportInfo_Status_Transitioning = @"TRANSITIONING";
static NSString *PLVUPnPTransportInfo_Status_Stopped = @"STOPPED";
static NSString *PLVUPnPTransportInfo_Status_Paused = @"PAUSED_PLAYBACK";
static NSString *PLVUPnPTransportInfo_Status_NoMediaPresent = @"NO_MEDIA_PRESENT";

/// 播放状态信息
@interface PLVUPnPTransportInfo : NSObject

@property (nonatomic, copy) NSString *currentTransportState;
@property (nonatomic, copy) NSString *currentTransportStatus;
@property (nonatomic, copy) NSString *currentSpeed;

- (void)setArray:(NSArray *)array;

@end

/// 播放进度信息
@interface PLVUPnPAVPositionInfo : NSObject

@property (nonatomic, assign) float trackDuration;
@property (nonatomic, assign) float absTime;
@property (nonatomic, assign) float relTime;

- (void)setArray:(NSArray *)array;

@end

NS_ASSUME_NONNULL_END
