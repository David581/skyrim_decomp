// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h, for MovementControllerNPC::Release (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ActorMover, Actor, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function790790, Actor::CurrentMovementController, MovementControllerNPC::QueryInterface, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references, MovementNotifyTarget3350980, MovementNotifyTarget3350980::Notify03, MovementInterfaceKey, g_movementInterfaceKey3350980, controller, UnkNN, unk*: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;
extern const MovementInterfaceKey g_movementInterfaceKey3350980;

class MovementNotifyTarget3350980
{
public:
    virtual ~MovementNotifyTarget3350980();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Notify03();  // 03
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk01();              // 01
    virtual void Unk02();              // 02
    // Returns the controller's implementation of the interface the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* key);  // 03

    void AddReference()
    {
        _InterlockedIncrement(&references);  // shared across threads
    }

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long references;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) :
        _ptr(other._ptr)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }

    ~BSTSmartPointer()
    {
        if (_ptr && _ptr->Release() == 0) {
            delete _ptr;
        }
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    // 00
    T* _ptr;
};

class Actor
{
public:
    const BSTSmartPointer<MovementControllerNPC>& CurrentMovementController() const;
};

class ActorMover
{
public:
    virtual ~ActorMover();

    void Function790790();  // compared: 0x790790

    // 08
    Actor* actor;
};
