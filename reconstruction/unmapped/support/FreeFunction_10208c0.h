// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; public Windows SDK documentation of the pixel format identifiers and DXGI format numbers).
// Code origin: original reconstruction from the pinned image listing.
// Function10208c0, a_dxgiFormat, a_pixelFormat: GUESS(low)
// kDxgiFormatR8G8B8A8UnormSrgb_10208c0, kDxgiFormatD32Float_10208c0, kDxgiFormatD16Unorm_10208c0, kDxgiFormatB8G8R8A8UnormSrgb_10208c0, kDxgiFormatB8G8R8X8UnormSrgb_10208c0: GUESS(low); the DXGI numbers of these names
// g_pixelFormat32bppRGBA_10208c0, g_pixelFormat32bppGrayFloat_10208c0, g_pixelFormat16bppGray_10208c0, g_pixelFormat32bppBGRA_10208c0, g_pixelFormat32bppBGR_10208c0, g_nullPixelFormat_10208c0: GUESS(low); named after the Windows Imaging Component formats with these values
#pragma once

#include <cstdint>

#include "FreeFunction_1020870.h"

// Texture formats that have no entry of their own in the table, by their DXGI number.
constexpr std::uint32_t kDxgiFormatR8G8B8A8UnormSrgb_10208c0 = 29;
constexpr std::uint32_t kDxgiFormatD32Float_10208c0 = 40;
constexpr std::uint32_t kDxgiFormatD16Unorm_10208c0 = 55;
constexpr std::uint32_t kDxgiFormatB8G8R8A8UnormSrgb_10208c0 = 91;
constexpr std::uint32_t kDxgiFormatB8G8R8X8UnormSrgb_10208c0 = 93;

// Identifiers of Windows Imaging Component pixel formats.
extern "C" {
extern const Key1020870 g_pixelFormat32bppRGBA_10208c0;       // data: 0x1a75858
extern const Key1020870 g_pixelFormat32bppGrayFloat_10208c0;  // data: 0x1a75848
extern const Key1020870 g_pixelFormat16bppGray_10208c0;       // data: 0x1a757e8
extern const Key1020870 g_pixelFormat32bppBGRA_10208c0;       // data: 0x1a75828
extern const Key1020870 g_pixelFormat32bppBGR_10208c0;        // data: 0x1a75818
extern const Key1020870 g_nullPixelFormat_10208c0;            // data: 0x1a75c78
}

bool Function10208c0(std::uint32_t a_dxgiFormat, Key1020870* a_pixelFormat);  // compared: 0x10208c0
