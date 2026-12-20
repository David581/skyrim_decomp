// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owned10d6a0, Owned10d6a0::unk00, OwnedObject: GUESS(low) STANDIN
// IUIMessageData, ConsoleData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ConsoleData::unk10, ConsoleData::unk18, ConsoleData::unk20, ConsoleData::unk28: GUESS(low); offsets from the image, purposes unknown
// ConsoleData::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder deletes; only the size is known.
class Owned10d6a0
{
public:
    ~Owned10d6a0();  // callee at 0x10d6a0

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Owned10d6a0) == 0x10, "the size the holder frees");

// An object its holder deletes through the virtual destructor.
class OwnedObject
{
public:
    virtual ~OwnedObject();  // 00
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData() {}
};

class ConsoleData : public IUIMessageData
{
public:
    virtual ~ConsoleData();

    std::uint8_t unk08[0x8];  // 08
    Owned10d6a0* unk10;  // 10
    std::uint8_t unk18[0x8];  // 18
    OwnedObject* unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
};
static_assert(sizeof(ConsoleData) == 0x30, "the size the deleting destructor frees");
