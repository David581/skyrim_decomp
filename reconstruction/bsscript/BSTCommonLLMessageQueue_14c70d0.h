// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTCommonLLMessageQueue<FunctionMessage>::~BSTCommonLLMessageQueue and BSTCommonMessageQueue::TryPop, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_a_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_a_f4.cpp:224
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTCommonLLMessageQueue, BSTCommonMessageQueue, BSTMessageQueue, FunctionMessage: EXE_RTTI
// Stack: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTFreeList, BSTFreeListElem, IFuncCallQuery, Push, TryPush, Pop, TryPop, DoTryPush, DoTryPop, eType, pStack, pFuncQuery, lock, pFreeList, pHead, ppTail, message, popped: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unk04, unk08, ptr, held, a_message: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        ptr(nullptr)
    {}

    // The last holder deletes the object. Counts are updated atomically across engine threads.
    ~BSTSmartPointer()
    {
        T* held = ptr;
        if (held && _InterlockedDecrement(&held->refCount) == 0) {  // counts change atomically across engine threads
            delete held;
        }
    }

    T* ptr;  // 00
};

namespace BSScript
{
    class IFuncCallQuery
    {
    public:
        virtual ~IFuncCallQuery();  // 00

        long refCount;  // 08
    };


    class Stack
    {
    public:
        ~Stack();  // callee at 0x149e350

        long refCount;            // 00
        std::uint32_t unk04;      // 04
        std::uint64_t unk08[19];  // 08
    };
    static_assert(sizeof(Stack) == 0xA0, "Stack size");

    namespace Internal
    {
        // A function that waits to be called by the script machine.
        struct FunctionMessage
        {
            FunctionMessage() :
                eType(0)
            {}

            std::uint32_t eType;                         // 00
            BSTSmartPointer<Stack> pStack;               // 08
            BSTSmartPointer<IFuncCallQuery> pFuncQuery;  // 10
        };
        static_assert(sizeof(FunctionMessage) == 0x18, "FunctionMessage size");
    }
}

template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue() {}               // 00
    virtual bool Push(const T& a_message) = 0;     // 01
    virtual bool TryPush(const T& a_message) = 0;  // 02
    virtual bool Pop(T& a_message) = 0;            // 03
    virtual bool TryPop(T& a_message) = 0;         // 04
};

// A queue behind a lock that is one word long.
template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    // Takes a message unless the queue is empty or another thread holds the lock.
    bool TryPop(T& a_message) override
    {
        // The exchanges and the fences keep the list to one thread at a time.
        bool popped = _InterlockedCompareExchange(&lock, 1, 0) == 0;  // takes the lock if it is free
        if (popped) {
            _mm_mfence();  // keeps the list to one thread
            popped = DoTryPop(a_message);
            _mm_mfence();  // keeps the list to one thread
            _InterlockedCompareExchange(&lock, 0, 1);  // gives the lock back
        }
        return popped;
    }

protected:
    virtual bool DoTryPush(const T& a_message) = 0;  // 05
    virtual bool DoTryPop(T& a_message) = 0;         // 06

    long lock;  // 08
};

template <class T>
class BSTFreeList;
template <class T>
struct BSTFreeListElem;

// The queue that keeps its messages in a linked list.
template <class T>
class BSTCommonLLMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    ~BSTCommonLLMessageQueue() override;  // compared for FunctionMessage: 0x14c70d0

    BSTFreeList<T>* pFreeList;   // 10
    BSTFreeListElem<T>* pHead;   // 18
    BSTFreeListElem<T>** ppTail; // 20
};
