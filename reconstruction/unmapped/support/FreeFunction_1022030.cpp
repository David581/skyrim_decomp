// Source exposure: mixed (DirectXTex, the sibling adaptation in #5401, community declarations through FreeFunction_10221b0.h and the pinned image).
// Code origin: Kyle's #5401 adaptation of the sibling routine, checked against DirectXTex/DirectXTexDDS.cpp.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// LoadFromDDSMemory: COMMUNITY(microsoft/DirectXTex@8fe9c87d, MIT)
// ScratchImage, TexMetadata: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted implementation from the sibling cited below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1022030 DirectX::LoadFromDDSMemory
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_8_o2.cpp:692
// Adapted bodies: LoadFromDDSMemory from the sibling above, a DirectXTex variant with a pointer for the conversion flags.
#include "FreeFunction_1022030.h"

namespace DirectX
{
// Decode a DDS buffer into an image, optionally returning its texture metadata.
HRESULT LoadFromDDSMemory(const void* pSource, std::size_t size, std::uint32_t flags,
                          TexMetadata* metadata, ScratchImage& image)
{
    if (!pSource || size == 0)
    {
        return E_INVALIDARG;
    }

    image.Release();

    std::uint32_t decodedFlags = CONV_FLAGS_NONE;
    TexMetadata mdata;
    HRESULT hr = _DecodeDDSHeader(pSource, size, flags, mdata, &decodedFlags);
    if (FAILED(hr))
    {
        return hr;
    }

    const std::uint32_t convFlags = decodedFlags;
    std::size_t offset = sizeof(std::uint32_t) + sizeof(DDS_HEADER);
    if (convFlags & CONV_FLAGS_DX10)
    {
        offset += sizeof(DDS_HEADER_DXT10);
    }

    const auto* source = static_cast<const std::uint8_t*>(pSource);
    const std::uint32_t* pal8 = nullptr;
    if (convFlags & CONV_FLAGS_PAL8)
    {
        pal8 = reinterpret_cast<const std::uint32_t*>(source + offset);
        offset += 256 * sizeof(std::uint32_t);
        if (size < offset)
        {
            return E_FAIL;
        }
    }

    hr = image.Initialize(mdata);
    if (FAILED(hr))
    {
        return hr;
    }

    const void* pPixels = source + offset;
    hr = _CopyImage(pPixels, size - offset, mdata,
                    (flags & DDS_FLAGS_LEGACY_DWORD) ? CP_FLAGS_LEGACY_DWORD : CP_FLAGS_NONE,
                    convFlags, pal8, image);
    if (FAILED(hr))
    {
        image.Release();
        return hr;
    }

    if (metadata)
    {
        *metadata = mdata;
    }

    return S_OK;
}
}
