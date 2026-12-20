// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part11b6ab0, Part11b6ab0::unk00, Part12024c0, Part12024c0::unk00: GUESS(low) STANDIN
// BSPathingLOSGridMap::unk08, BSPathingLOSGridMap::unk10, BSPathingLOSGridMap::unk18, BSPathingLOSGridMap::unk40, BSPathingLOSGridMap::unk48, BSPathingLOSGridMap::Function1200410: GUESS(low); offsets from the image, purposes unknown
// BSPathingLOSGridMap: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part11b6ab0
{
public:
    ~Part11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part12024c0
{
public:
    ~Part12024c0();  // callee at 0x12024c0

    std::uint64_t unk00;  // 00
};

class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();
    void Function1200410();  // callee at 0x1200410

    std::uint8_t unk08[0x8];  // 08
    Part12024c0 unk10;  // 10
    std::uint8_t unk18[0x28];  // 18
    Part11b6ab0 unk40;  // 40
    std::uint8_t unk48[0x40];  // 48
};
static_assert(sizeof(BSPathingLOSGridMap) == 0x88, "the size its deleting destructor passes to the delete");
