// Source exposure: mixed (DirectXTex, the sibling adaptation in #5401, community declarations through FreeFunction_10221b0.h and the pinned image).
// Code origin: Kyle's #5401 declarations checked against DirectXTex/DirectXTexDDS.cpp, using the shared DDS types.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// LoadFromDDSMemory, _DecodeDDSHeader, pSource, size, flags, metadata, image, convFlags: COMMUNITY(microsoft/DirectXTex@8fe9c87d, MIT)
// ScratchImage, TexMetadata: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declaration shapes from the sibling cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_8_o2.cpp:692
#pragma once

#include "FreeFunction_10221b0.h"

namespace DirectX
{
HRESULT _DecodeDDSHeader(const void* pSource, std::size_t size, std::uint32_t flags,
                         TexMetadata& metadata, std::uint32_t* convFlags);  // external: 0x1023a00

HRESULT LoadFromDDSMemory(const void* pSource, std::size_t size, std::uint32_t flags,
                          TexMetadata* metadata, ScratchImage& image);
}
