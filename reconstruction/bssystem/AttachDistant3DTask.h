// Source exposure: mixed (community headers; symbol hints; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AttachDistant3DTask, AttachDistant3DTask::PostProcess: SYMBOLS(fo4-pdb) SYMBOLS(tesv-2013-map) EXE_RTTI
// TESObjectREFR, NiNode, NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR::Function2eb8f0, TESObjectREFR::Function2e4a30, ref, node, refCount, ptr, pad00, pad0C, unk60: GUESS(low)
#pragma once

#include "../bsmain/TES.h"
#include "IOTask.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 08

    void DecRefCount()
    {
        // atomic release: decrement NiRefObject reference count and destroy on zero
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

class NiNode : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    T* ptr;
    operator T*() const { return ptr; }
    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            if (a_rhs) {
                // atomic retain: increment NiRefObject reference count
                _InterlockedIncrement(&a_rhs->refCount);
            }
            if (ptr) {
                T* old = ptr;
                ptr = a_rhs;
                old->DecRefCount();
            } else {
                ptr = a_rhs;
            }
        }
        return *this;
    }
};

class TESObjectREFR
{
public:
    void* Get3D2();
    void Function2eb8f0(NiNode* a_node);
    void Function2e4a30(bool a_flag);

    std::uint8_t pad00[0x60];  // 00
    void* unk60;               // 60
};
static_assert(offsetof(TESObjectREFR, unk60) == 0x60, "TESObjectREFR::unk60 offset");

class AttachDistant3DTask : public IOTask
{
public:
    ~AttachDistant3DTask() override;  // 00
    void Run() override;  // 01
    void Finish() override;  // 02
    void PostProcess() override;  // 06, compared: 0x192e40

    TESObjectREFR* ref;     // 18
    NiPointer<NiNode> node; // 20
};
static_assert(offsetof(AttachDistant3DTask, ref) == 0x18, "AttachDistant3DTask::ref offset");
static_assert(offsetof(AttachDistant3DTask, node) == 0x20, "AttachDistant3DTask::node offset");
static_assert(sizeof(AttachDistant3DTask) == 0x28, "AttachDistant3DTask size");
