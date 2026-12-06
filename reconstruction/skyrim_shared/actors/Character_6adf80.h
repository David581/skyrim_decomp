// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN GUESS(low); placeholder class, a view of the movement-controller member only
// Character::NotifyMovementInterface6adf80: GUESS(low)
// movementController, MovementControllerNPC, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's Actor member at 0x148, 8 bytes later in this build
// ControllerHandle6adf80, AddUse, DropUse, useCount, unk000, IMovementQuery6adf80, Lookup, Notify, InterfaceId6adf80, interfaceId3350a38: GUESS(low)
#pragma once

#include <intrin.h>

struct InterfaceId6adf80;
extern const InterfaceId6adf80 interfaceId3350a38;

class IMovementQuery6adf80
{
public:
    virtual ~IMovementQuery6adf80();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Notify();            // 03
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                        // 00
    virtual void                  Slot01();                                  // 01
    virtual void                  Slot02();                                  // 02
    virtual IMovementQuery6adf80* Lookup(const InterfaceId6adf80* which);    // 03

    // atomic add of one user, as other threads share the controller
    void AddUse() { _InterlockedIncrement(&useCount); }

    void DropUse()
    {
        // atomic release; the last user destroys the controller
        if (_InterlockedDecrement(&useCount) == 0) {
            delete this;
        }
    }

    // 0x8
    // volatile: updated only with interlocked operations in AddUse and DropUse above
    volatile long useCount;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) : held(other.held)
    {
        if (held) {
            held->AddUse();
        }
    }

    ~BSTSmartPointer()
    {
        if (held) {
            held->DropUse();
        }
    }

    T* operator->() const { return held; }
    explicit operator bool() const { return held != nullptr; }

    T* held;
};

class Character
{
public:
    void NotifyMovementInterface6adf80();  // compared: 0x6adf80

    char unk000[0x150];
    // 0x150
    BSTSmartPointer<MovementControllerNPC> movementController;
};
