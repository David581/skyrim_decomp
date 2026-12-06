// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSArtObjectCloneTask: EXE_RTTI
// Function25d480, Function1951d0, SmallPointerArray, capacity, size, heap, local, CloneOwner, CloneManager, g_cloneOwner, manager, state, unk00, unk10, unk58, unk64, GetData, a_index: GUESS(low)
// BGSArtObjectCloneTask::targets: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class BGSArtObjectCloneTask;

// A pointer array whose storage lives inline while the capacity word is negative.
template <class T>
struct SmallPointerArray
{
    T* GetData()
    {
        return capacity < 0 ? local : heap;
    }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        T*  heap;
        T   local[2];
    };                       // 08
    std::uint32_t size;      // 18
};

class CloneManager
{
public:
    void Function1951d0(BGSArtObjectCloneTask* a_task);
};

struct CloneOwner
{
    std::uint8_t  unk00[0xB0];  // 00
    CloneManager* manager;      // B0
};

extern CloneOwner* g_cloneOwner;

class BGSArtObjectCloneTask
{
public:
    void Function25d480();

    // at 00
    std::uint8_t                  unk00[0xC];
    std::int32_t                  state;       // 0C
    std::uint8_t                  unk10[0x48]; // 10
    SmallPointerArray<void*>      targets;     // 58
};
