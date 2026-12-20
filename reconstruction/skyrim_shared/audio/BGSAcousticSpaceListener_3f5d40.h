// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part3f68b0, Part3f68b0::unk00, Part3f67b0, Part3f67b0::unk00: GUESS(low) STANDIN
// hkpEntityListener, bhkEntityListener, BGSAcousticSpaceListener: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// bhkEntityListener::unk08, bhkEntityListener::unk10, BGSAcousticSpaceListener::unk18, BGSAcousticSpaceListener::unk28, BGSAcousticSpaceListener::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part3f68b0
{
public:
    ~Part3f68b0();  // callee at 0x3f68b0

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part3f67b0
{
public:
    ~Part3f67b0();  // callee at 0x3f67b0

    std::uint64_t unk00;  // 00
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener() {}
};

class bhkEntityListener : public hkpEntityListener
{
public:
    virtual ~bhkEntityListener() = default;

    std::uint8_t unk08[0x8];  // 08
    Part3f67b0 unk10;  // 10
};

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    virtual ~BGSAcousticSpaceListener();

    std::uint8_t unk18[0x10];  // 18
    Part3f68b0 unk28;  // 28
    std::uint8_t unk30[0x20];  // 30
};
static_assert(sizeof(BGSAcousticSpaceListener) == 0x50, "the size its deleting destructor passes to the delete");
