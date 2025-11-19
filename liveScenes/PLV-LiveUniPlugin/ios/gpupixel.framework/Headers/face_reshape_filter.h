/*
 * GPUPixel
 *
 * Created by PixPark on 2021/6/24.
 * Copyright © 2021 PixPark. All rights reserved.
 */

#pragma once

#include "filter.h"
#include "face_detector.h"

NS_GPUPIXEL_BEGIN
class GPUPIXEL_API FaceReshapeFilter : public Filter {
 public:
  static std::shared_ptr<FaceReshapeFilter> create();
  ~FaceReshapeFilter();
  bool init();
  virtual bool proceed(bool bUpdateTargets = true,
                       int64_t frameTime = 0) override;

  void setFaceSlimLevel(float level);
  void setEyeZoomLevel(float level);
  void setMouthShrinkLevel(float level);
  void setNoseShrinkLevel(float level);
  void setTeethWhitenLevel(float level);
  void SetFaceLandmarks(std::vector<float> landmarks);
 protected:
  FaceReshapeFilter();
  float thinFaceDelta_ = 0;
  float bigEyeDelta_ = 0;
  float mouthShrinkDelta_ = 0;
  float noseShrinkDelta_ = 0;
  float teethWhitenDelta_ = 0;
  int teethDebugMode_ = 0;

  
  std::vector<float> face_land_marks_;
  int has_face_ = 0;
};

NS_GPUPIXEL_END
