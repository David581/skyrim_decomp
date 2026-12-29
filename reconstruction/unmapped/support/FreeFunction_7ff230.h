// Source exposure: mixed (pinned image listing; included project headers, labelled there).
// Code origin: original reconstruction using the project's MemoryManager and AutoMemContext headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Object7ff230, Pointer7ff230, all member and global names, Function7ff230: GUESS(low)
// MemoryManager, AutoMemContext: from the included headers, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class Object7ff230
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Object7ff230(float a_value, bool a_enabled);
    virtual ~Object7ff230();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Atomic increment for a new holder.
        _InterlockedIncrement(&refCount);
    }
    void DecRefCount()
    {
        // Atomic decrement; the last holder deletes.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long refCount;          // 08
    float value;            // 10
    float target;           // 14
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
};
static_assert(sizeof(Object7ff230) == 0x28, "Object7ff230 size");

struct Pointer7ff230
{
    Pointer7ff230& operator=(Object7ff230* a_object)
    {
        if (ptr != a_object) {
            Object7ff230* previous = ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    Object7ff230* ptr;
};

extern float gFirstValue_7ff230;
extern float gSecondValue_7ff230;
extern float gThirdValue_7ff230;
extern Pointer7ff230 gFirst_7ff230;
extern Pointer7ff230 gSecond_7ff230;
extern Pointer7ff230 gThird_7ff230;

void Function7ff230();
