// Source exposure: mixed (DirectXTex, the sibling decompilation and the pinned image).
// Code origin: DirectXTex declarations via the sibling unit below, with local type suffixes and fixed enum ranges.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_e_o2.cpp:779
// ScratchImage::Initialize, ScratchImage::Release, ScratchImage::_nimages, ScratchImage::_size, ScratchImage::_metadata, ScratchImage::_image, ScratchImage::_memory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TexMetadata::width, TexMetadata::height, TexMetadata::depth, TexMetadata::arraySize, TexMetadata::mipLevels, TexMetadata::miscFlags, TexMetadata::format, TexMetadata::dimension: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Image::width, Image::height, Image::format, Image::rowPitch, Image::slicePitch, Image::pixels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TEX_DIMENSION::TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION::TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION::TEX_DIMENSION_TEXTURE3D, TEX_MISC_FLAG::TEX_MISC_TEXTURECUBE, CP_FLAGS::CP_FLAGS_NONE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DirectX, ScratchImage, TexMetadata, Image, TEX_DIMENSION, _CalculateMipLevels, _CalculateMipLevels3D, _DetermineImageArray, _SetupImageArray: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// ScratchImage_1020b60, TexMetadata_1020b60, Image_1020b60, DXGI_FORMAT_1020b60, TEX_DIMENSION_1020b60, TEX_MISC_FLAG_1020b60, CP_FLAGS_1020b60, IsValidFormat, AllocAligned_1021e50: GUESS(low) STANDIN; local names for this variant
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// Only the sentinel is named here. The metadata also carries numeric formats 1 through 99.
enum DXGI_FORMAT_1020b60 : std::uint32_t
{
    DXGI_FORMAT_UNKNOWN = 0
};

enum TEX_DIMENSION_1020b60 : std::uint32_t
{
    TEX_DIMENSION_TEXTURE1D = 2,
    TEX_DIMENSION_TEXTURE2D = 3,
    TEX_DIMENSION_TEXTURE3D = 4
};

enum TEX_MISC_FLAG_1020b60
{
    TEX_MISC_TEXTURECUBE = 0x4
};

enum CP_FLAGS_1020b60
{
    CP_FLAGS_NONE = 0x0
};

struct TexMetadata_1020b60
{
    std::size_t width;
    std::size_t height;
    std::size_t depth;
    std::size_t arraySize;
    std::size_t mipLevels;
    std::uint32_t miscFlags;
    DXGI_FORMAT_1020b60 format;
    TEX_DIMENSION_1020b60 dimension;
};

struct Image_1020b60
{
    std::size_t width;
    std::size_t height;
    DXGI_FORMAT_1020b60 format;
    std::size_t rowPitch;
    std::size_t slicePitch;
    std::uint8_t* pixels;
};

class ScratchImage_1020b60
{
public:
    long Initialize(const TexMetadata_1020b60& mdata);
    void Release();

private:
    std::size_t _nimages;
    std::size_t _size;
    TexMetadata_1020b60 _metadata;
    Image_1020b60* _image;
    std::uint8_t* _memory;
};

// This variant accepts formats through the last DXGI 1.1 format.
inline bool IsValidFormat(DXGI_FORMAT_1020b60 fmt)
{
    return (static_cast<std::size_t>(fmt) >= 1 && static_cast<std::size_t>(fmt) <= 99);
}

bool _CalculateMipLevels(std::size_t width, std::size_t height, std::size_t& mipLevels);  // external: 0x10321a0
bool _CalculateMipLevels3D(std::size_t width, std::size_t height, std::size_t depth, std::size_t& mipLevels);  // external: 0x1032230
// The accepted counter at 0x10219c0 reads only metadata and writes its two
// outputs. Its pitch calculation at 0x10203a0 uses only its arguments.
__declspec(noalias) void _DetermineImageArray(const TexMetadata_1020b60& metadata, std::uint32_t cpFlags, std::size_t& nImages, std::size_t& pixelSize);  // external: 0x10219c0
bool _SetupImageArray(std::uint8_t* pMemory, std::size_t pixelSize, const TexMetadata_1020b60& metadata, std::uint32_t cpFlags, Image_1020b60* images, std::size_t nImages);  // external: 0x1021b90
}

void* AllocAligned_1021e50(unsigned int auiAlignment, std::size_t asSize);  // external: 0x1021e50
void* __cdecl memset(void* dst, int val, std::size_t size);  // external: 0x15a97f8
