// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, NiAVObject, NiPointer, DeleteThis, NiNode::SetAt1, NiNode::SetAt2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceCountStorage, ReferenceCountStorage::vtable, ReferenceCountStorage::refCount, NiPointer::pointer: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <intrin.h>
#include "declarations/NiNode.h"

struct ReferenceCountStorage
{
    void*         vtable;    // 00
    volatile long refCount;  // 08
};
static_assert(offsetof(ReferenceCountStorage, refCount) == 8, "reference count offset");

template <class T>
class NiPointer
{
public:
    NiPointer() : pointer(nullptr) {}
    ~NiPointer()
    {
        T* object = pointer;
        if (object) {
            auto* storage = reinterpret_cast<ReferenceCountStorage*>(object);
            // Scene objects are shared between threads; the count is released atomically.
            const long count = _InterlockedDecrement(&storage->refCount);
            if (count == 0) {
                object->DeleteThis();
            }
        }
    }

    T* pointer;  // 00
};

// The override slot is observed; that this class owns the function at this address is an assumption.
class BSParticleSystemManager : public NiNode
{
public:
    void SetAt2(std::uint32_t a_idx, NiAVObject* a_child) override;  // 3C
};
