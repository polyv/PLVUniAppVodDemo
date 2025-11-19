/*
 * GPUPixel
 *
 * Created by PixPark on 2024/12/19.
 * Copyright © 2024 PixPark. All rights reserved.
 */

#pragma once

#include "filter.h"
#include "face_detector.h"
#include <vector>

NS_GPUPIXEL_BEGIN

class GPUPIXEL_API JawMeshReshapeFilter : public Filter {
 public:
  static std::shared_ptr<JawMeshReshapeFilter> create();
  ~JawMeshReshapeFilter();
  bool init();
  virtual bool proceed(bool bUpdateTargets = true,
                       int64_t frameTime = 0) override;

  // 下颌角上移强度 (0.0 - 1.0)
  void setJawAngleLiftLevel(float level);
  // 设置人脸关键点
  void SetFaceLandmarks(std::vector<float> landmarks);

 protected:
  JawMeshReshapeFilter();
  

  
  // 下颌重塑参数
  float jawAngleLiftDelta_ = 0.0f;  // 下颌角上移强度
  
  // 网格数据
  std::vector<float> face_land_marks_;   // 人脸关键点
  int has_face_ = 0;                     // 是否检测到人脸
  

};

NS_GPUPIXEL_END
