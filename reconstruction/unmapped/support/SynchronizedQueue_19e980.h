// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SynchronizedQueue, InterfacedClass: EXE_RTTI
// ThreadSpecificInterfaceManager, ThreadSpecificInterface, LockFreeQueueInterface, LockFreeQueueNode, AllocateInterface, IncrementCount, DecrementCount, GetCount, GetMaxThreads, ScanForDeletedNodes, GetNextDelete, SetNextDelete: SYMBOLS(tesv-2013-map); the map calls the queue LockFreeQueue
// threadID, threadInterface, maxThreads, tlsIndex, interfaces, usedInterfaces, kHazardsPerThread, next, value, queue, headHazard, nextHazard, deletedCount, deletedNodes, head, tail, deleteBatchSize, hazardPointers, interfaceManager, count, unk34, unk38: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/perks/BGSEntryPointFunctionDataBooleanGraphVariable_38e5b0.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

// An object that every thread uses through an interface object of its own.
class InterfacedClass
{
public:
    virtual ~InterfacedClass();                                   // 00
    virtual void* AllocateInterface(std::uint32_t a_index) = 0;  // 01
};

// Keeps the interface objects of an InterfacedClass, one for each thread.
template <class Interface>
class ThreadSpecificInterfaceManager
{
public:
    struct ThreadSpecificInterface
    {
        std::uint32_t threadID;      // 00
        Interface* threadInterface;  // 08
    };

    std::uint32_t GetMaxThreads() const { return maxThreads; }

    std::uint32_t maxThreads;             // 00
    std::uint32_t tlsIndex;               // 04
    ThreadSpecificInterface* interfaces;  // 08
    std::uint32_t usedInterfaces;         // 10
};

// A queue that threads share without a lock. Each thread announces the nodes it is reading in the hazard list, and a
// removed node is freed only when no thread announces it.
template <class T>
class SynchronizedQueue : public InterfacedClass
{
public:
    static constexpr std::uint32_t kHazardsPerThread = 2;

    class LockFreeQueueNode
    {
    public:

        // A removed node has given up its value, so the room of the value holds the link of the delete list. guess: a null
        // link then stands for an empty value, which can be destroyed with the node.
        LockFreeQueueNode* GetNextDelete() { return *reinterpret_cast<LockFreeQueueNode**>(&value); }
        void SetNextDelete(LockFreeQueueNode* a_node) { *reinterpret_cast<LockFreeQueueNode**>(&value) = a_node; }

        LockFreeQueueNode* next;  // 00
        T value;                  // 08
    };

    // One thread's access to the queue.
    class LockFreeQueueInterface
    {
    public:
        void ScanForDeletedNodes();

        SynchronizedQueue* queue;         // 00
        LockFreeQueueNode** headHazard;   // 08
        LockFreeQueueNode** nextHazard;   // 10
        std::uint32_t deletedCount;       // 18
        LockFreeQueueNode* deletedNodes;  // 20
    };

    ~SynchronizedQueue() override;                            // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void IncrementCount();                            // 02
    virtual void DecrementCount();                            // 03
    virtual std::uint32_t GetCount() const;                   // 04

    std::uint32_t GetMaxThreads() const { return interfaceManager->GetMaxThreads(); }

    LockFreeQueueNode* head;        // 08
    LockFreeQueueNode* tail;        // 10
    std::uint32_t deleteBatchSize;  // 18
    // That this pointer itself is volatile is inferred: AllocateInterface (0x19c630) reads it anew for each of the two
    // entries it hands out.
    // volatile: threads share the queue without a lock; 0x19cf80 takes a node off with an interlocked compare-exchange
    LockFreeQueueNode** volatile hazardPointers;                               // 20
    ThreadSpecificInterfaceManager<LockFreeQueueInterface>* interfaceManager;  // 28
    std::uint32_t count;                                                       // 30
    std::uint32_t unk34;                                                       // 34
    std::uint32_t unk38;                                                       // 38
};

// Frees the removed nodes that no thread announces, and keeps the others for the next scan.
template <class T>
void SynchronizedQueue<T>::LockFreeQueueInterface::ScanForDeletedNodes()
{
    AutoMemContext context(4);

    const std::uint32_t hazardCount = queue->GetMaxThreads() * kHazardsPerThread;
    const std::size_t hazardBytes = hazardCount * sizeof(LockFreeQueueNode*);
    AutoScrapBuffer buffer(hazardBytes, alignof(LockFreeQueueNode*));
    LockFreeQueueNode** hazards = static_cast<LockFreeQueueNode**>(buffer.QPtr());
    LockFreeQueueNode** sharedHazards = queue->hazardPointers;
    std::memcpy(hazards, sharedHazards, hazardBytes);

    LockFreeQueueNode* keptNodes = nullptr;
    std::uint32_t keptCount = 0;
    while (deletedNodes) {
        LockFreeQueueNode* node = deletedNodes;
        deletedNodes = node->GetNextDelete();

        bool inUse = false;
        for (std::uint32_t i = 0; i < hazardCount; ++i) {
            if (node == hazards[i]) {
                inUse = true;
                break;
            }
        }

        if (inUse) {
            node->SetNextDelete(keptNodes);
            keptNodes = node;
            ++keptCount;
        } else {
            node->SetNextDelete(nullptr);
            delete node;
        }
    }
    deletedNodes = keptNodes;
    deletedCount = keptCount;
}
