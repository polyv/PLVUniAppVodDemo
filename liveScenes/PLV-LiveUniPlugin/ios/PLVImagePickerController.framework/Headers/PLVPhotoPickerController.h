//
//  PLVPhotoPickerController.h
//  PLVImagePickerController
//
//  Created by PLV on 15/12/24.
//  Copyright © 2015年 PLV. All rights reserved.
//

#import <UIKit/UIKit.h>

@class PLVAlbumModel;
@interface PLVPhotoPickerController : UIViewController

@property (nonatomic, assign) BOOL isFirstAppear;
@property (nonatomic, assign) NSInteger columnNumber;
@property (nonatomic, strong) PLVAlbumModel *model;
@end


@interface PLVCollectionView : UICollectionView

@end
