// Source exposure: mixed (DirectXTex, the sibling adaptation in #5401, community declarations through TexMetadata.h and the pinned image).
// Code origin: DirectXTex/DirectXTexImage.cpp declarations adapted from Kyle's #5401 unit using the shared texture types.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// _DetermineImageArray, metadata, cpFlags, nImages, pixelSize: COMMUNITY(microsoft/DirectXTex@8fe9c87d, MIT)
// TexMetadata: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declaration shapes from the sibling cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:191
// AllocateAlignedPixels: GUESS(low) STANDIN; inferred from the use of its result as pixel storage
#pragma once

#include "TexMetadata.h"

namespace DirectX
{
// The counter at 0x10219c0 reads metadata and writes only the two output
// arguments. ComputePitch at 0x10203a0 likewise uses only its arguments.
__declspec(noalias) void _DetermineImageArray(const TexMetadata& metadata, std::uint32_t cpFlags,
                                             std::size_t& nImages, std::size_t& pixelSize);  // external: 0x10219c0
}

void* AllocateAlignedPixels(unsigned int alignment, std::size_t size);  // external: 0x1021e50
