/*
 * GPUPixel
 *
 * Created by PixPark on 2021/6/24.
 * Copyright © 2021 PixPark. All rights reserved.
 */

#pragma once

#include "filter.h"

namespace gpupixel {
class GPUPIXEL_API EyeBrightenFilter : public Filter {
 public:
  static std::shared_ptr<EyeBrightenFilter> Create();
  virtual ~EyeBrightenFilter();

  void SetEyeBrightenLevel(float level);
  void SetDebugMode(bool enabled);
  void SetFaceLandmarks(std::vector<float> landmarks);
  void SetFeather(float feather);
  void SetExposure(float exposure);
  
  bool proceed(bool bUpdateTargets = true, int64_t frameTime = 0) override;

 protected:
  EyeBrightenFilter();
  bool Init();

 private:
  float eye_brighten_level_;
  float feather_;
  float exposure_;
  bool has_face_;
  bool debug_mode_;
  std::vector<float> face_landmarks_;
};

}  // namespace gpupixel 