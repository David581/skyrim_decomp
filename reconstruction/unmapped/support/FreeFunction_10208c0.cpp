// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; public Windows SDK documentation of the pixel format identifiers and DXGI format numbers).
// Code origin: original reconstruction from the pinned image listing; the copied value has the key type of the table in FreeFunction_1020870.h.
// 0x10208c0 Function10208c0
// CI hash: 0x10208c0 ?Function10208c0@@YA_NIPEAUKey1020870@@@Z
// Adapted bodies: none.
#include "FreeFunction_10208c0.h"

// Gives the imaging pixel format of a texture format: from the table, then for the sRGB and depth formats,
// which share the pixel format of a plain one. Any other format gives the null identifier.
bool Function10208c0(std::uint32_t a_dxgiFormat, Key1020870* a_pixelFormat)
{
    for (std::uint64_t i = 0; i < 17; ++i) {
        if (g_table1020870[i].value == a_dxgiFormat) {
            *a_pixelFormat = g_table1020870[i].key;
            return true;
        }
    }

    switch (a_dxgiFormat) {
    case kDxgiFormatR8G8B8A8UnormSrgb_10208c0:
        *a_pixelFormat = g_pixelFormat32bppRGBA_10208c0;
        return true;
    case kDxgiFormatD32Float_10208c0:
        *a_pixelFormat = g_pixelFormat32bppGrayFloat_10208c0;
        return true;
    case kDxgiFormatD16Unorm_10208c0:
        *a_pixelFormat = g_pixelFormat16bppGray_10208c0;
        return true;
    case kDxgiFormatB8G8R8A8UnormSrgb_10208c0:
        *a_pixelFormat = g_pixelFormat32bppBGRA_10208c0;
        return true;
    case kDxgiFormatB8G8R8X8UnormSrgb_10208c0:
        *a_pixelFormat = g_pixelFormat32bppBGR_10208c0;
        return true;
    default:
        *a_pixelFormat = g_nullPixelFormat_10208c0;
        return false;
    }
}
