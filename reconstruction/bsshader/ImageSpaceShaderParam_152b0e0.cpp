// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x152b0e0 ImageSpaceShaderParam::Function152b0e0
// Adapted bodies: none
#include "ImageSpaceShaderParam_152b0e0.h"

// Stores four floats into the 16-byte record at a_index of the float table at offset 0x30.
void ImageSpaceShaderParam::Function152b0e0(std::int32_t a_index, float a_x, float a_y, float a_z, float a_w)
{
    float* table = values;
    const std::int32_t first = 4 * a_index;
    table[first] = a_x;
    table[first + 1] = a_y;
    table[first + 2] = a_z;
    table[first + 3] = a_w;
}
