// Source exposure: mixed (pinned image listing and community and sibling code through the included headers).
// Code origin: original reconstruction, queue layout and global names follow DeferredReleaseQueue_eec730.h at b5b03b4b71 (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. DeferredReference::~DeferredReference has the same release logic as NiRefObject::DecRefCount in NiPointer.h (CommonLibSSE-NG, MIT).
// DeferredReleaseQueue, DeferredReference: STANDIN GUESS(low); partial queue and the reference returned when removing an entry.
// ReleaseDeferredObjectsWithinBudget, RemoveAt, SetSize, index, capacity, count, object, base, maxSize, size, filledSize, growBy: GUESS(low)
// g_deferredReleases20cee08, g_releasingDeferred331c628, g_deferredReleaseLock331c630: GUESS(low)
// g_tickScale20ccad4, g_releaseStart, g_releaseBudget, g_releaseTime, g_extraReleaseTime, ReadTimerTicks, remaining, timeLimit: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

// A single reference transferred out of the queue and released at the end of the removal expression.
struct DeferredReference
{
    // Drop the reference atomically and delete the object on the last release.
    ~DeferredReference()
    {
        if (object) {
            // volatile: the shared count is updated atomically by other owners.
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&object->_refCount));
            if (count == 0) {
                object->DeleteThis();
            }
        }
    }

    NiRefObject* object;
};

// Partial view of the array drained by ReleaseDeferredObjects.
class DeferredReleaseQueue
{
public:
    virtual ~DeferredReleaseQueue();
    DeferredReference RemoveAt(std::uint16_t index);
    void SetSize(std::uint16_t capacity);

    NiPointer<NiRefObject>* base;
    std::uint16_t maxSize;
    std::uint16_t size;
    std::uint16_t filledSize;
    std::uint16_t growBy;
};

extern DeferredReleaseQueue g_deferredReleases20cee08;
extern bool g_releasingDeferred331c628;
extern SpinLock6437f0 g_deferredReleaseLock331c630;
extern float g_tickScale20ccad4;
extern std::int64_t g_releaseStart;
extern std::int64_t g_releaseBudget;
extern float g_releaseTime;
extern const float g_extraReleaseTime;

std::int64_t ReadTimerTicks();
void ReleaseDeferredObjectsWithinBudget();
