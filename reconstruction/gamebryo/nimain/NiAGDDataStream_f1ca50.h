// Source exposure: mixed (code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; layout from the merged declaration, constants from the pinned image listing.
// Adapted bodies: NiAGDDataStream_f1ca50::FillInByteSizeArray, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_9_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_9_o2.cpp:502
// SPDX-License-Identifier: CC0-1.0
// FillInByteSizeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAGDDataStream_f1ca50, a_sizes, a_index: GUESS(low)
// The merged NiAGDDataStream lacks this method; its layout is used unchanged.
#pragma once

#include "NiAdditionalGeometryData_f1bf50.h"

// One vertex stream of the additional geometry data; unknown01 holds its data type.
struct NiAGDDataStream_f1ca50 : public NiAGDDataStream
{
    void FillInByteSizeArray(std::uint32_t* a_sizes, std::uint32_t& a_index) const;  // compared: 0xf1ca50
};
static_assert(sizeof(NiAGDDataStream_f1ca50) == 0xC, "NiAGDDataStream_f1ca50 size");
