// Source exposure: mixed (CrashLogger PDB declarations; compared functions from the pinned image).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// MovementMessageActivateDoor, MovementMessageActivateDoor::MovementMessageActivateDoor, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted, BSTSmartPointer, MovementDoorData, IMovementDoorCallback, refCount, pad0C, ptr, data: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() :
        refCount(0)
    {
    }

    volatile long refCount;  // 00 (placed at 08 in virtual derived class)
};

struct MovementDoorData
{
    virtual ~MovementDoorData();
    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(MovementDoorData) == 0x10, "MovementDoorData size");

template <class T>
struct BSTSmartPointer
{
    BSTSmartPointer(const BSTSmartPointer& a_rhs)
    {
        ptr = a_rhs.ptr;
        if (a_rhs.ptr)
        {
            // Atomic reference-count increment for intrusive smart-pointer copy.
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }

    T* ptr;  // 00
};

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    explicit MovementMessage(const BSTSmartPointer<MovementDoorData>& a_data) :
        data(a_data)
    {
    }

    virtual ~MovementMessage();

    BSTSmartPointer<MovementDoorData> data;  // 10
};
static_assert(offsetof(MovementMessage, refCount) == 0x08, "MovementMessage::refCount offset");
static_assert(offsetof(MovementMessage, data) == 0x10, "MovementMessage::data offset");
static_assert(sizeof(MovementMessage) == 0x18, "MovementMessage size");

class IMovementDoorCallback
{
public:
    virtual ~IMovementDoorCallback();
};
static_assert(sizeof(IMovementDoorCallback) == 0x08, "IMovementDoorCallback size");

class MovementMessageActivateDoor : public MovementMessage, public IMovementDoorCallback
{
public:
    explicit MovementMessageActivateDoor(const BSTSmartPointer<MovementDoorData>& a_data);  // compared: 0x1217470
};
static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "MovementMessageActivateDoor size");
