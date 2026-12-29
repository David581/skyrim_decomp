// Source exposure: mixed (pinned image listing and project reconstructions, CommonLibSSE-NG declarations and CrashLogger PDB and 2013 symbol map names through hkReferencedObject_af3a50.h).
// Code origin: original partial view using the index array types in hkClassMember_de970.cpp.
// SPDX-License-Identifier: CC0-1.0
// HavokObj_c47c90, header: GUESS(medium) STANDIN; both array offsets and widths agree with hkxIndexBufferMembers
// indices16, indices32: GUESS(low); inferred from kMemberIndices16 and kMemberIndices32 in the project's hkClassMember_de970.cpp
// hkReferencedObject, hkArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Partial view of a likely index buffer, with its reference-counted base represented as a member.
class HavokObj_c47c90
{
public:
    ~HavokObj_c47c90();

    hkReferencedObject     header;     // 00
    std::uint64_t          unk10;      // 10
    hkArray<std::uint16_t> indices16;  // 18
    hkArray<std::uint32_t> indices32;  // 28
};
static_assert(offsetof(HavokObj_c47c90, indices16) == 0x18, "16-bit index array offset");
static_assert(offsetof(HavokObj_c47c90, indices32) == 0x28, "32-bit index array offset");
