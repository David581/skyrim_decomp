// Source exposure: mixed (DirectXTex, the sibling adaptation in #5401, community declarations through TexMetadata.h and the pinned image).
// Code origin: Kyle's #5401 adaptation of the sibling routine, checked against DirectXTex/DirectXTexImage.cpp.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// ScratchImage::Initialize3D: COMMUNITY(microsoft/DirectXTex@8fe9c87d, MIT)
// ScratchImage, Image: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted implementation from the sibling cited below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1020fb0 DirectX::ScratchImage::Initialize3D
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:191
// Adapted bodies: ScratchImage::Initialize3D from the sibling above, a DirectXTex variant without a flags parameter.
#include "ScratchImage_1020fb0.h"

#include <cstring>

namespace DirectX
{
// Allocate image descriptors and a pixel buffer for all slices of the volume's mip levels.
HRESULT ScratchImage::Initialize3D(DXGI_FORMAT fmt, std::size_t width, std::size_t height,
                                   std::size_t depth, std::size_t mipLevels)
{
    if (!IsValid(fmt) || !width || !height || !depth)
    {
        return E_INVALIDARG;
    }

    if (!_CalculateMipLevels3D(width, height, depth, mipLevels))
    {
        return E_INVALIDARG;
    }

    Release();

    _metadata.width = width;
    _metadata.height = height;
    _metadata.depth = depth;
    _metadata.arraySize = 1;
    _metadata.mipLevels = mipLevels;
    _metadata.miscFlags = 0;
    _metadata.format = fmt;
    _metadata.dimension = TEX_DIMENSION_TEXTURE3D;

    std::size_t pixelSize;
    std::size_t nimages;
    _DetermineImageArray(_metadata, CP_FLAGS_NONE, nimages, pixelSize);

    _image = new Image[nimages];
    if (!_image)
    {
        Release();
        return E_OUTOFMEMORY;
    }

    _nimages = nimages;
    std::memset(_image, 0, sizeof(Image) * nimages);

    _memory = static_cast<std::uint8_t*>(AllocateAlignedPixels(16, pixelSize));
    if (!_memory)
    {
        Release();
        return E_OUTOFMEMORY;
    }

    _size = pixelSize;
    if (!_SetupImageArray(_memory, pixelSize, _metadata, CP_FLAGS_NONE, _image, nimages))
    {
        Release();
        return E_FAIL;
    }

    return S_OK;
}
}
