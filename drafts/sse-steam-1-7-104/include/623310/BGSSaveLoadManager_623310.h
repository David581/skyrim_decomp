// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, PlayerCharacter: EXE_RTTI
// BGSSaveLoadManager::CanSaveNow623310, PlayerCharacter::vehicleHandle1f0, gap000, HandleEntry623310, HandleRefObject623310, bits, object, gap00, handleWord, g_handleTable21a4280, g_player3230778, SaveBlockers623310, gap000b, blockCount170, g_saveBlockers219e5c0, IsSaveBlocked11696e0, handle, index, entry, allowed: GUESS(low)
#pragma once

#include <cstdint>

// An object a handle can point at; its count word keeps the handle index above bit 0xB.
struct HandleRefObject623310
{
    std::uint64_t gap00;
    // 08
    std::uint32_t handleWord;
};

// One slot of the handle table: in-use flag and age bits, then the object.
struct HandleEntry623310
{
    std::uint32_t bits;
    std::uint32_t gap04;
    // 08
    HandleRefObject623310* object;
};
extern HandleEntry623310 g_handleTable21a4280[];

class PlayerCharacter
{
public:
    std::uint8_t gap000[0x1F0];
    // 1F0
    std::uint32_t vehicleHandle1f0;
};
extern PlayerCharacter* g_player3230778;

struct SaveBlockers623310
{
    std::uint8_t gap000b[0x170];
    // 170
    std::uint32_t blockCount170;
};
extern SaveBlockers623310* g_saveBlockers219e5c0;

bool IsSaveBlocked11696e0();

// True when the handle still names a live object of the same age.
inline bool HandleIsLive(const std::uint32_t& handle)
{
    const std::uint32_t index = handle & 0xFFFFF;
    const HandleEntry623310& entry = g_handleTable21a4280[index];
    return (entry.bits & 0x4000000) != 0 && ((entry.bits ^ handle) & 0x3F00000) == 0 &&
        (entry.object->handleWord >> 0xB) == index;
}

class BGSSaveLoadManager
{
public:
    static bool CanSaveNow623310();
};
