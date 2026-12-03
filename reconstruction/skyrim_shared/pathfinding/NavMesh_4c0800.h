// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh: EXE_RTTI
// NavMesh::Function4c0800, NavMeshRefObject4c0800, NavMeshRefObject4c0800::refCount, NavMeshRefPointer4c0800, NavMeshRefPointer4c0800::object: GUESS(low)
// NavMeshSlot4c0800, NavMeshSlot4c0800::object, NavMeshSlot4c0800::index, NavMeshSlot4c0800::pad0A, NavMeshSlotArray4c0800, NavMeshSlotArray4c0800::data: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NavMeshRefObject4c0800
{
public:
    virtual ~NavMeshRefObject4c0800();  // 00

    volatile long refCount;  // 08
};

// Owning pointer: dropping the last reference deletes the object through its virtual destructor.
struct NavMeshRefPointer4c0800
{
    ~NavMeshRefPointer4c0800()
    {
        NavMeshRefObject4c0800* const obj = object;
        if (obj) {
            // The count is shared between threads, so it drops atomically.
            const long count = _InterlockedDecrement(&obj->refCount);
            if (count == 0) {
                delete obj;
            }
        }
    }

    NavMeshRefObject4c0800* object;  // 00
};

struct NavMeshSlot4c0800
{
    NavMeshRefPointer4c0800 object;  // 00
    std::uint16_t           index;   // 08
    std::uint8_t            pad0A[6];
};
static_assert(sizeof(NavMeshSlot4c0800) == 0x10, "NavMeshSlot4c0800 size");

struct NavMeshSlotArray4c0800
{
    NavMeshSlot4c0800* data;  // 00
};

class NavMesh
{
public:
    // Destroys a_count slots starting at a_start, releasing the object each one holds.
    static void Function4c0800(NavMeshSlotArray4c0800* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
