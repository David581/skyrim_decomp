// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshObstacleManager: EXE_RTTI
// NavMeshObstacleManager::ReleaseQueues, QueuedTask, PointerArray, PointerArray::Clear, PointerArray::Deallocate, items, slotCount, used, pendingTasks, finishedTasks, unk00, unk0c, unk14, unk1f0: GUESS(low)
#pragma once

#include <cstdint>

// A queued unit of obstacle work, deleted through its virtual destructor.
class QueuedTask
{
public:
    virtual ~QueuedTask();
};

// A growable array of pointers on the heap.
template <class T>
struct PointerArray
{
    // Frees the block (out of line) without touching the count.
    void Deallocate();

    void Clear()
    {
        if (items) {
            Deallocate();
            used = 0;
        }
    }

    T** items;
    std::uint32_t slotCount;
    std::uint32_t unk0c;
    // 10
    std::uint32_t used;
    std::uint32_t unk14;
};

class NavMeshObstacleManager
{
public:
    // Deletes the queued tasks and frees both task arrays.
    bool ReleaseQueues();

    std::uint8_t unk00[0x1d8];
    // 1D8
    PointerArray<QueuedTask> finishedTasks;
    // 1F0
    PointerArray<QueuedTask> pendingTasks;
};
