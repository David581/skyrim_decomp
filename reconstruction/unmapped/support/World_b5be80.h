// Source exposure: mixed (pinned image listing and the community, CrashLogger and symbol sources labelled by bshavok/ContainerArray.h and its includes).
// Code origin: original reconstruction using bshavok/AhkpWorld_b56e40.h and bshavok/ContainerArray.h.
// SPDX-License-Identifier: CC0-1.0
// PtrArray_b56e40, AhkpWorld_b56e40, hkMemoryAllocator, ContainerArray: from the included headers, labelled there
// World_b5be80, Island_b5be80, Batch_b5be80: STANDIN GUESS(low); entities on islands, with a fixed entity retained
// Clear, Detach, Finish, fixedIsland, fixedEntity, active, inactive, keepIsland, phantoms, entities, allocator, island: GUESS(low)
// Allocator, Append, batch, count, i, index, retained, tempAllocator20bce00: GUESS(low)
#pragma once

#include "../../bshavok/AhkpWorld_b56e40.h"
#include "../../bshavok/ContainerArray.h"

extern hkMemoryAllocator tempAllocator20bce00;  // rva: 0x20bce00

struct Island_b5be80
{
    virtual ~Island_b5be80();  // 00
    std::uint8_t unk08[0x58];
    PtrArray_b56e40<void> entities;
};

struct Batch_b5be80 : ContainerArray<void*>
{
    void Append(hkMemoryAllocator& allocator, void* const* entities, int count);  // callee at 0xb5ce10

    // The temporary allocator used for arrays of entity pointers.
    static hkMemoryAllocator& Allocator()
    {
        return tempAllocator20bce00;
    }

    // Return owned storage to the temporary allocator.
    ~Batch_b5be80()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            Allocator().BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * sizeof(void*));
        }
    }
};

struct World_b5be80 : AhkpWorld_b56e40
{
    void Clear();
    void Detach(Island_b5be80* island);  // callee at 0xb61f30
    void Finish();  // callee at 0xb6c3f0

    std::uint8_t unk00[0x30];
    Island_b5be80* fixedIsland;
    void* fixedEntity;
    PtrArray_b56e40<Island_b5be80> active;
    PtrArray_b56e40<Island_b5be80> inactive;
    std::uint8_t unk60[0xE8];
    bool keepIsland;
    std::uint8_t unk149[0x4F];
    PtrArray_b56e40<void> phantoms;
};
