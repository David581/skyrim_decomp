// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers; the Fallout 4 sibling; symbol-file names through the included header).
// Code origin: the constructor is adapted from the Fallout 4 decompilation; bases, offsets and sizes are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementPathManagerArbiter::MovementPathManagerArbiter, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_e_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_e_o2.cpp:1052
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_0_f4_mbstarray.cpp:188 resembles BSActorPathingMessageQueue::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementPathManagerArbiter, MovementArbiter, IMovementInterface, IMovementSetGoal, IMovementQueryPathingState, MovementPathManagerNullTracker, IMovementPathManagerDataTracker: EXE_RTTI
// BSActorPathingMessageQueue, uiRefCount, messages, pAgentsA, pRegisterInterface, eState, spRequest, spPath, spMessageQueue, Lock, MyID, pDataTracker, PATH_MANAGER_STATE, PMS_NONE, QInstance, IncRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTSmallArray, BSTSmartPointer, BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSPathingRequest, BSPathingSolution, IMovementControllerRegisterInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArrayStorage11d31c0, ArrayCount11d31c0, SmallArrayStorage11d31c0, SpinLock11d31c0, data, capacity, size, local, owner, count, kInline, unk04, unk08, unk0C, unk10, ptr, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../bscore/MemoryManager.h"
#include "MovementAgentNullTracker.h"

// The game's own operator new, which takes memory from the general heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The storage of an engine array.
class ArrayStorage11d31c0
{
public:
    ArrayStorage11d31c0();   // callee at 0xce0cb0
    ~ArrayStorage11d31c0();  // callee at 0xce0f30

    void* data;              // 00
    std::uint64_t capacity;  // 08
};

// The element count of an engine array.
class ArrayCount11d31c0
{
public:
    ArrayCount11d31c0();   // callee at 0xce0970
    ~ArrayCount11d31c0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public ArrayStorage11d31c0, public ArrayCount11d31c0
{
public:
    BSTArray() {}
    ~BSTArray();
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        ptr(nullptr)
    {}
    explicit BSTSmartPointer(T* a_object) :
        ptr(a_object)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    ~BSTSmartPointer();

    T* ptr;  // 00
};

// The storage of an array that keeps its first pointers inline.
class SmallArrayStorage11d31c0
{
public:
    static constexpr std::uint32_t kInline = 0x80000000;

    SmallArrayStorage11d31c0() :
        capacity(kInline)
    {}

    std::uint32_t capacity;  // 00; the top bit is set while the elements are inline
    std::uint32_t unk04;     // 04
    void* local[2];          // 08
};

template <class T>
class BSTSmallArray : public SmallArrayStorage11d31c0, public ArrayCount11d31c0
{
};

// A lock that starts without an owner.
struct SpinLock11d31c0
{
    SpinLock11d31c0() :
        owner(0),
        count(0)
    {}

    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};

// The queue between a path request and the arbiter that waits for it.
struct BSActorPathingMessageQueue
{
    BSActorPathingMessageQueue() :
        uiRefCount(0)
    {}

    void IncRef()
    {
        // atomic increment of the shared reference count
        _InterlockedIncrement(&uiRefCount);
    }

    long uiRefCount;                // 00
    std::uint32_t unk04;            // 04
    BSTSmallArray<void*> messages;  // 08
    SpinLock11d31c0 lock;           // 28
};
static_assert(sizeof(BSActorPathingMessageQueue) == 0x30, "BSActorPathingMessageQueue size");

class BSPathingRequest;
class BSPathingSolution;
class IMovementControllerRegisterInterface;

// Only the destructor slot of this base is declared.
class MovementArbiter
{
public:
    MovementArbiter();           // callee at 0x12207f0
    virtual ~MovementArbiter();  // 00

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

class IMovementSetGoal : public IMovementInterface
{
public:
    ~IMovementSetGoal() override;
};

class IMovementQueryPathingState : public IMovementInterface
{
public:
    ~IMovementQueryPathingState() override;
};

// The only object of a class, built at its first use.
template <class T>
inline T& QInstance()
{
    static T instance;
    return instance;
}

// Decides which agent plans the path of a moving actor. The merged declarations of this class leave its members untyped.
class MovementPathManagerArbiter : public MovementArbiter, public IMovementSetGoal, public IMovementQueryPathingState
{
public:
    enum PATH_MANAGER_STATE : std::uint32_t
    {
        PMS_NONE = 0
    };

    MovementPathManagerArbiter();  // compared: 0x11d31c0
    ~MovementPathManagerArbiter() override;

    BSTArray<IMovementPathManagerAgent*> pAgentsA;                // 28
    IMovementControllerRegisterInterface* pRegisterInterface;     // 40
    PATH_MANAGER_STATE eState;                                    // 48
    BSTSmartPointer<BSPathingRequest> spRequest;                  // 50
    BSTSmartPointer<BSPathingSolution> spPath;                    // 58
    BSTSmartPointer<BSActorPathingMessageQueue> spMessageQueue;   // 60
    BSReadWriteLock Lock;                                         // 68
    std::uint32_t MyID;                                           // 70
    IMovementPathManagerDataTracker* pDataTracker;                // 78
};
static_assert(offsetof(MovementPathManagerArbiter, pAgentsA) == 0x28, "MovementPathManagerArbiter::pAgentsA offset");
static_assert(sizeof(MovementPathManagerArbiter) == 0x80, "MovementPathManagerArbiter size");
