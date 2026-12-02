// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x152b120 ImageSpaceShaderParam::Function152b120
// CI hash: 0x152b120 ?Function152b120@ImageSpaceShaderParam@@QEAAXHPEBUImageSpaceShaderParamRecord@@@Z
// Adapted bodies: none
#include "ImageSpaceShaderParam_152b120.h"

// Copies one 16-byte parameter record into the four 4-byte slots of index a_index in the table at +0x40.
// The source fields are read before the table is written.
void ImageSpaceShaderParam::Function152b120(int a_index, const ImageSpaceShaderParamRecord* a_src)
{
    float* table = values;
    int slot = a_index * 4;
    float z = a_src->z;
    float y = a_src->y;
    float x = a_src->x;
    std::uint32_t id = a_src->id;

    auto* ids = reinterpret_cast<std::uint32_t*>(table);
    ids[slot] = id;
    table[slot + 1] = x;
    table[slot + 2] = y;
    table[slot + 3] = z;
}
