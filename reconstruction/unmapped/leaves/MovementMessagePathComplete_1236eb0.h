// Source exposure: mixed (CrashLogger PDB declarations; compared functions from the pinned image).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// MovementMessagePathComplete, MovementMessagePathComplete::MovementMessagePathComplete, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted, IntrusivePtr, MovementPathOwner, MovementPathData, refCount, pad0C, ptr, owner, pathData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() :
        refCount(0)
    {
    }

    volatile long refCount;  // 00 (placed at 08 in virtual derived class)
};

struct MovementPathOwner
{
    virtual ~MovementPathOwner();
    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(MovementPathOwner) == 0x10, "MovementPathOwner size");

struct MovementPathData
{
    volatile long refCount;  // 00
};

template <class T>
struct IntrusivePtr
{
    IntrusivePtr(const IntrusivePtr& a_rhs)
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
    explicit MovementMessage(const IntrusivePtr<MovementPathOwner>& a_owner) :
        owner(a_owner)
    {
    }

    virtual ~MovementMessage();

    IntrusivePtr<MovementPathOwner> owner;  // 10
};
static_assert(offsetof(MovementMessage, refCount) == 0x08, "MovementMessage::refCount offset");
static_assert(offsetof(MovementMessage, owner) == 0x10, "MovementMessage::owner offset");
static_assert(sizeof(MovementMessage) == 0x18, "MovementMessage size");

class MovementMessagePathComplete : public MovementMessage
{
public:
    MovementMessagePathComplete(
        const IntrusivePtr<MovementPathOwner>& a_owner,
        const IntrusivePtr<MovementPathData>& a_pathData);  // compared: 0x1236eb0
    ~MovementMessagePathComplete() override;

    IntrusivePtr<MovementPathData> pathData;  // 18
};
static_assert(offsetof(MovementMessagePathComplete, pathData) == 0x18, "MovementMessagePathComplete::pathData offset");
static_assert(sizeof(MovementMessagePathComplete) == 0x20, "MovementMessagePathComplete size");
