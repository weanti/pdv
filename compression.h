#ifndef COMPRESSION_H
#define COMPRESSION_H

#include "image_data.h"

#include <vector>

image_data decompressOpenJPEG(const std::vector<char> &buf);

#endif // COMPRESSION_H
