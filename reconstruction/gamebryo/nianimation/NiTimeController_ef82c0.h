// Source exposure: mixed (community declarations; pinned image observations).
// Code origin: adapted; NiPointer destructor body adapted from the cited siblings; declarations from the labelled community layout
// Adapted bodies: NiPointer::~NiPointer, treated as adapted: the origin check reports similarity to the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:24410
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/bstreadtransfinterpolator.cpp:375
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiTimeController, DeleteThis, _refCount, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// totalObjectCount: STANDIN OBSERVED
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// heldController: STANDIN GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    // Thread-safe accounting tracks live objects across ownership threads.
    virtual ~NiRefObject() { _InterlockedDecrement(&totalObjectCount); }
    virtual void DeleteThis();

    volatile long _refCount;  // volatile: shared reference ownership is updated atomically.
    static volatile long totalObjectCount;  // volatile: observed global live-object accounting.
};

class NiObject : public NiRefObject
{};

class NiObjectNET;

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* object = heldController;
        // Thread-safe reference ownership releases the object at zero.
        if (object && _InterlockedDecrement(&object->_refCount) == 0) {
            object->DeleteThis();
        }
    }

    T* heldController;
};

class NiTimeController : public NiObject
{
public:
    ~NiTimeController() override;

    std::uint16_t flags;
    float frequency;
    float phase;
    float loKeyTime;
    float hiKeyTime;
    float startTime;
    float lastTime;
    float weightedLastTime;
    float scaledTime;
    NiObjectNET* target;
    NiPointer<NiTimeController> next;
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
