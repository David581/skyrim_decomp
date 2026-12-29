// Source exposure: mixed (pinned image listing and project reconstructions, CommonLibSSE-NG declarations and CrashLogger PDB and 2013 symbol map names through hkReferencedObject_af3a50.h).
// Code origin: original partial view from the pinned image using the layout pattern of HavokObj_c480e0.
// SPDX-License-Identifier: CC0-1.0
// HavokObj_c48050, header, octets, words: GUESS(low) STANDIN; array element types inferred from the allocation sizes
// hkReferencedObject, hkArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Partial view with the reference-counted base represented as a member.
class HavokObj_c48050
{
public:
    ~HavokObj_c48050();

    hkReferencedObject     header;  // 00
    hkArray<std::uint8_t>  octets;  // 10
    hkArray<std::uint32_t> words;   // 20
};
static_assert(offsetof(HavokObj_c48050, octets) == 0x10, "Octet array offset");
static_assert(offsetof(HavokObj_c48050, words) == 0x20, "Word array offset");
