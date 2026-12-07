// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, BSTSmartPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetMovementControllerRef6a51b0, Character::QueryMovementInterface7d7720, MovementControllerNPC::QueryInterface7d7720, MovementControllerNPC::useCount, MovementInterface7d7720, MovementInterfaceId7d7720, g_movementInterfaceId324f0b0, Slot01, Slot02: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class MovementInterface7d7720;
struct MovementInterfaceId7d7720;

// The identifier the queried movement interface is registered under.
extern MovementInterfaceId7d7720 g_movementInterfaceId324f0b0;

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();
    virtual void Slot01();
    virtual void Slot02();
    // slot 3: the interface registered under the identifier, or null
    virtual MovementInterface7d7720* QueryInterface7d7720(MovementInterfaceId7d7720* id);

    // 08; changed only with locked adds, so an interlocked counter
    volatile long useCount;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) :
        pointer(other.pointer)
    {
        if (pointer) {
            // the image takes the reference with a locked increment
            _InterlockedIncrement(&pointer->useCount);
        }
    }

    ~BSTSmartPointer()
    {
        // the image drops the reference with a locked exchange add of minus one
        if (pointer && _InterlockedExchangeAdd(&pointer->useCount, -1) == 1) {
            delete pointer;
        }
    }

    T* get() const { return pointer; }

    // 00
    T* pointer;
};

class Actor
{
public:
    const BSTSmartPointer<MovementControllerNPC>& GetMovementControllerRef6a51b0() const;
};

class Character : public Actor
{
public:
    MovementInterface7d7720* QueryMovementInterface7d7720();
};
