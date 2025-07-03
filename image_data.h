#ifndef IMAGE_DATA_H
#define IMAGE_DATA_H

#include <vector>

struct image_data {
  int components{};
  int width{};
  int height{};
  int bpp{};

  std::vector<int> component0;
  std::vector<int> component1;
  std::vector<int> component2;
};

#endif // IMAGE_DATA_H
