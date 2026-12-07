// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h, for MovementControllerNPC::Release (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ActorMover, Actor, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function791b50, Actor::CurrentMovementController, MovementControllerNPC::QueryInterface, MovementControllerNPC::AddReference, MovementControllerNPC::Release, MovementControllerNPC::references, MovementStateQuery3350988, MovementStateQuery3350988::Query0D, MovementInterfaceKey, g_movementInterfaceKey3350988, controller, UnkNN, unk*: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;
extern const MovementInterfaceKey g_movementInterfaceKey3350988;

class MovementStateQuery3350988
{
public:
    virtual ~MovementStateQuery3350988();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual bool Query0D();  // 0D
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

    bool Function791b50();  // compared: 0x791b50

    // 08
    Actor* actor;
};
