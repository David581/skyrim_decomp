// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owned4a5a20, Owned4a5a20::unk00: GUESS(low) STANDIN
// ActorPackageData, GuardActorPackageData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// GuardActorPackageData::unk08, GuardActorPackageData::unk28, GuardActorPackageData::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder deletes; only the size is known.
class Owned4a5a20
{
public:
    ~Owned4a5a20();  // callee at 0x4a5a20

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Owned4a5a20) == 0x18, "the size the holder frees");

class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // callee at 0x6e0fe0
};

class GuardActorPackageData : public ActorPackageData
{
public:
    virtual ~GuardActorPackageData();

    std::uint8_t unk08[0x20];  // 08
    Owned4a5a20* unk28;  // 28
    std::uint8_t unk30[0x8];  // 30
};
static_assert(sizeof(GuardActorPackageData) == 0x38, "the size its deleting destructor passes to the delete");
