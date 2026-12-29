// Source exposure: mixed (the image's run-time type information; the pinned image listing; community headers, Fallout 4 sibling (f4_decomp) and CrashLogger PDB names, also through the included headers).
// Code origin: the way the message is made and handed over follows the merged unit unmapped/support/Owner11d4e50, the shared pointer bscore/BSTSmartPointer_73cb60.h and the constructor MovementMessageDoor_12172e0; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f4.cpp:290 declares PathFollowerStateUpdateData (cited by MovementAgentPathFollowerStandard_11d1c80.h; not opened while drafting; CC0-1.0)
// Adapted bodies: allocation, conversion of the message pointer and dispatch, from unmapped/support/Owner11d4e50.h and unmapped/support/Owner11d4e50.cpp; SharedPointer_12176b0, from bscore/BSTSmartPointer_73cb60.h; MovementMessageDoor::MovementMessageDoor, from skyrim/ai/movement/MovementMessageDoor_12172e0.cpp.
// MovementMessageActivateDoor, MovementMessageApproachingDoor, MovementMessageDoor: EXE_RTTI STANDIN; declared again because the merged ones derive from message classes of their own, which clash with the MovementMessage of the included headers, and none declares slot 2 of the action
// Door_12176b0: STANDIN GUESS(low); the merged Door12175d0 has the same slot 0E but no reference count
// PathFollowerStateUpdateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in MovementAgentPathFollowerStandard_11d1c80.h, where it has no members; the members are read from the listing
// IMovementControllerRegisterInterface, IMovementMessageInterface: EXE_RTTI STANDIN; declared again because the merged slots return and take other types
// GetInterface_2: from MovementAgentPathFollowerStandard_11d1e20.h, labelled there
// PostWarpToMessage, PostMessageA: from CharacterCollisionHandler_7931d0.h, labelled there
// SharedPointer_12176b0, ptr, held, Acquire, GetDelay, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, door, request, actorState, registerInterface, unk00, unk20: GUESS(low)
// a_door, a_name, a_message, a_other, a_object, a_update, a_data, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/movement/MovementAgentPathFollowerStandard_11d1c80.h"
#include "unmapped/support/Obj17b6a20.h"

// Holds one reference to a shared object. The merged BSTSmartPointer has no copy from a pointer to a derived class.
template <class T>
class SharedPointer_12176b0
{
public:
    // Takes a reference to the object.
    explicit SharedPointer_12176b0(T* a_object) : ptr(a_object) { Acquire(a_object); }

    // Shares the object of another pointer.
    SharedPointer_12176b0(const SharedPointer_12176b0& a_other) : ptr(a_other.ptr) { Acquire(a_other.ptr); }

    // Shares the object of a pointer to a derived class.
    template <class U>
    SharedPointer_12176b0(const SharedPointer_12176b0<U>& a_other) : ptr(a_other.ptr)
    {
        Acquire(a_other.ptr);
    }

    // Gives the reference back; the last holder deletes the object.
    ~SharedPointer_12176b0()
    {
        T* const held = ptr;
        if (held) {
            BSTSmartPointerIntrusiveRefCount<T>::Release(held);
        }
    }

    T* ptr;  // 00

private:
    // Adds a holder to the object, if there is one.
    static void Acquire(T* a_object)
    {
        if (a_object) {
            BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_object);
        }
    }
};

// Receives the messages of a mover.
class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();                                                 // 00
    virtual void PostWarpToMessage();                                                     // 01
    virtual void PostMessageA(const SharedPointer_12176b0<MovementMessage>& a_message);  // 02
};

// Hands out the interfaces of a movement controller by name.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                 // 00
    virtual void                       Slot01();                                     // 01
    virtual void                       Slot02();                                     // 02
    virtual IMovementMessageInterface* GetInterface_2(const BSFixedString& a_name);  // 03
};

// What a path follower tells its states and actions about itself. Partial view.
struct PathFollowerStateUpdateData
{
    std::uint64_t                         unk00[3];           // 00
    BSPathingRequest*                     request;            // 18
    std::uint64_t                         unk20;              // 20
    ActorState*                           actorState;         // 28
    IMovementControllerRegisterInterface* registerInterface;  // 30
};
static_assert(offsetof(PathFollowerStateUpdateData, request) == 0x18, "PathFollowerStateUpdateData::request offset");
static_assert(offsetof(PathFollowerStateUpdateData, actorState) == 0x28, "PathFollowerStateUpdateData::actorState offset");
static_assert(offsetof(PathFollowerStateUpdateData, registerInterface) == 0x30, "PathFollowerStateUpdateData::registerInterface offset");

// The door that a message is about.
class Door_12176b0 : public BSIntrusiveRefCounted
{
public:
    virtual ~Door_12176b0();   // 00
    virtual void  Slot01();    // 01
    virtual void  Slot02();    // 02
    virtual void  Slot03();    // 03
    virtual void  Slot04();    // 04
    virtual void  Slot05();    // 05
    virtual void  Slot06();    // 06
    virtual void  Slot07();    // 07
    virtual void  Slot08();    // 08
    virtual void  Slot09();    // 09
    virtual void  Slot0A();    // 0A
    virtual void  Slot0B();    // 0B
    virtual void  Slot0C();    // 0C
    virtual void  Slot0D();    // 0D
    virtual float GetDelay();  // 0E
};

class MovementMessageDoor : public MovementMessage
{
public:
    // Shares the door of another message.
    explicit MovementMessageDoor(const SharedPointer_12176b0<Door_12176b0>& a_door) : door(a_door) {}
    ~MovementMessageDoor() override;

    // Messages come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    SharedPointer_12176b0<Door_12176b0> door;  // 10
};
static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor size");

// Says that the actor comes near a door.
class MovementMessageApproachingDoor : public MovementMessageDoor
{
public:
    // Adds nothing to the message about a door.
    explicit MovementMessageApproachingDoor(const SharedPointer_12176b0<Door_12176b0>& a_door) : MovementMessageDoor(a_door) {}
    ~MovementMessageApproachingDoor() override;

    std::uint32_t GetMessageType() const override;
};
static_assert(sizeof(MovementMessageApproachingDoor) == 0x18, "the size allocated for the message");

class MovementMessageActivateDoor : public MovementMessageDoor, public IPathFollowerAction
{
public:
    ~MovementMessageActivateDoor() override;

    bool Prepare(const PathFollowerStateUpdateData& a_update, PathFollowerActionPrepareData& a_data) override;  // compared: 0x12176b0
};
static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "MovementMessageActivateDoor size");
