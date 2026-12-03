// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh: EXE_RTTI
// NavMesh::Function4c0860, NavMeshRefObject4c0860, NavMeshRefObject4c0860::refCount, NavMeshRefObject4c0860::DeleteThis: GUESS(low)
// NavMeshRefPointer4c0860, NavMeshRefPointer4c0860::object, NavMeshRefPointerArray4c0860, NavMeshRefPointerArray4c0860::data: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NavMeshRefObject4c0860
{
public:
    virtual ~NavMeshRefObject4c0860();  // 00
    virtual void DeleteThis();          // 01

    volatile long refCount;  // 08
};

// Owning pointer: dropping the last reference asks the object to delete itself.
struct NavMeshRefPointer4c0860
{
    ~NavMeshRefPointer4c0860()
    {
        NavMeshRefObject4c0860* const obj = object;
        if (obj) {
            // The count is shared between threads, so it drops atomically.
            const long count = _InterlockedDecrement(&obj->refCount);
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }

    NavMeshRefObject4c0860* object;  // 00
};

struct NavMeshRefPointerArray4c0860
{
    NavMeshRefPointer4c0860* data;  // 00
};

class NavMesh
{
public:
    // Destroys a_count pointers starting at a_start, releasing the object each one holds.
    static void Function4c0860(NavMeshRefPointerArray4c0860* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
