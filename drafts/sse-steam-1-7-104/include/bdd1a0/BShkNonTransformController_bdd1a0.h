// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkNonTransformController, NiAVObject, NiRefObject: EXE_RTTI
// NiAVObject::LookupBoneNodeByName: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, NiPointer, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkNonTransformController::BindTarget, boneName, searchRoot, allowPartial, nodeName, AddReference, DropReference, refTotal, held, replacement, previous, target, unk*: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    explicit BSFixedString(const char* text);
    ~BSFixedString();

    const char* data;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddReference()
    {
        // other threads may hold the same object
        _InterlockedIncrement(&refTotal);
    }

    void DropReference()
    {
        // the thread that drops the final reference destroys the object
        if (_InterlockedExchangeAdd(&refTotal, -1) == 1) {
            DeleteThis();
        }
    }

    // 08
    volatile long refTotal;
    // 0C
    std::uint32_t unk0C;
};

class NiAVObject : public NiRefObject
{
public:
    // The PDB records no return type; the caller uses the node it returns.
    NiAVObject* LookupBoneNodeByName(const BSFixedString& nodeName, bool allowPartial);
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* replacement)
    {
        T* const previous = held;
        if (previous != replacement) {
            if (replacement) {
                replacement->AddReference();
            }
            held = replacement;
            if (previous) {
                previous->DropReference();
            }
        }
        return *this;
    }

    explicit operator bool() const { return held != nullptr; }

    T* held;
};

class BShkNonTransformController
{
public:
    virtual ~BShkNonTransformController();

    // Finds the named node below the search root, holds it as the target and says whether one is held.
    bool BindTarget(const char* boneName, NiAVObject* searchRoot);

    // 08
    std::uint64_t unk08;
    // 10
    NiPointer<NiAVObject> target;
};
static_assert(0x18 == sizeof(BShkNonTransformController), "controller size");
