/*
 * GPUPixel
 *
 * Created by PixPark on 2021/6/24.
 * Copyright © 2021 PixPark. All rights reserved.
 */

#pragma once

#include "filter.h"
#include "gpupixel_macros.h"
#include <mutex>
#include <map>

NS_GPUPIXEL_BEGIN

// 定义不同的滤镜类型
// 1. 冷白
// 2. 牛奶
// 3. 蓝调
// 4. 元气
// 5. 清新
// 6. 质感
// 7. 粉瓷
// 8. 樱红
// 9. 胶片
// 10. 唯美
enum StyleType {
  StyleType_None = 0,
  StyleType_ColdWhite,
  StyleType_Milk,
  StyleType_Blues,
  StyleType_Vitality,
  StyleType_Fresh,
  StyleType_Texture,
  StyleType_PinkPorcelain,
  StyleType_CherryRed,
  StyleType_Film,
  StyleType_Aesthetic,
  StyleType_Count
};
  

class SourceImage;

class GPUPIXEL_API StyleFilter : public Filter {
 public:
  static std::shared_ptr<StyleFilter> create();
  bool init();
  virtual bool proceed(bool bUpdateTargets = true,
                       int64_t frameTime = 0) override;

  void setIntensity(float intensity);
  float getIntensity() const { return _intensity; }
  void setStyleType(StyleType styleType);
  
 protected:
  StyleFilter(){};
  
 private:
  // 预加载所有LUT纹理
  void preloadAllLuts();
  
  // 获取LUT文件路径
  std::string getLutPath(StyleType styleType) const;
  
  // 线程安全的LUT纹理获取
  std::shared_ptr<SourceImage> getCurrentLutImage() const;
  
  float _intensity;
  StyleType _styleType;
  std::shared_ptr<SourceImage> _lutImage;
  
  // 线程安全相关
  mutable std::mutex _lutMutex;
  
  // 预加载的LUT纹理缓存
  std::map<StyleType, std::shared_ptr<SourceImage>> _preloadedLuts;
  bool _lutsPreloaded;
};

NS_GPUPIXEL_END 