// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Partbddd30, Partbddd30::unk00, SingletonSlot3204670: GUESS(low) STANDIN
// BSISpeedSamplerDB, BSSpeedSamplerDBManager: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSSpeedSamplerDBManager::unk08, BSSpeedSamplerDBManager::unk18, BSSpeedSamplerDBManager::unk20: GUESS(low); offsets from the image, purposes unknown
// g_instance3204670: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Partbddd30
{
public:
    ~Partbddd30();  // callee at 0xbddd30

    std::uint64_t unk00;  // 00
};

extern void* g_instance3204670;  // cleared when the object goes away

class BSISpeedSamplerDB
{
public:
    virtual ~BSISpeedSamplerDB() {}
};

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot3204670
{
public:
    ~SingletonSlot3204670() { g_instance3204670 = nullptr; }
};

class BSSpeedSamplerDBManager : public BSISpeedSamplerDB, public SingletonSlot3204670
{
public:
    virtual ~BSSpeedSamplerDBManager();

    std::uint8_t unk08[0x10];  // 08
    Partbddd30 unk18;  // 18
    std::uint8_t unk20[0x28];  // 20
};
static_assert(sizeof(BSSpeedSamplerDBManager) == 0x48, "the size its deleting destructor passes to the delete");
