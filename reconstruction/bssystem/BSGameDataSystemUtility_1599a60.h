// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part1c6510, Part1c6510::unk00: GUESS(low) STANDIN
// BSGameDataSystemUtility::unk08, BSGameDataSystemUtility::unk660, BSGameDataSystemUtility::unk668, BSGameDataSystemUtility::unk680, BSGameDataSystemUtility::unk688, BSGameDataSystemUtility::unk698, BSGameDataSystemUtility::unk6A0, BSGameDataSystemUtility::unk6B8, BSGameDataSystemUtility::unk6C0: GUESS(low); offsets from the image, purposes unknown
// BSGameDataSystemUtility: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part1c6510
{
public:
    ~Part1c6510();  // callee at 0x1c6510

    std::uint64_t unk00;  // 00
};

class BSGameDataSystemUtility
{
public:
    virtual ~BSGameDataSystemUtility();

    std::uint8_t unk08[0x658];  // 08
    Part1c6510 unk660;  // 660
    std::uint8_t unk668[0x18];  // 668
    Part1c6510 unk680;  // 680
    std::uint8_t unk688[0x10];  // 688
    Part1c6510 unk698;  // 698
    std::uint8_t unk6A0[0x18];  // 6A0
    Part1c6510 unk6B8;  // 6B8
    std::uint8_t unk6C0[0x18];  // 6C0
};
static_assert(sizeof(BSGameDataSystemUtility) == 0x6d8, "the size its deleting destructor passes to the delete");
