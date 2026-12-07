// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSParticleObjectCloneTask, IOTask, BSTask, NiRefObject: EXE_RTTI; BSTask is the first base, IOTask between
// BGSParticleObjectCloneTask::dtor_deleting, BSTask::~BSTask: CRASHLOGGER_PDB(59818@2026.10.24); size 0x40 from the same source
// NiRefObject::DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CloneRequest19adc0, request, clonedObject, unk38, unk08, refCount, unk0C, storage, held, Release: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28, for NiRefObject::Release and NiPointer's destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:894, resembled by NiRefObject::Release and NiPointer's destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, resembled by NiRefObject::Release and NiPointer's destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513, resembled by NiRefObject::Release and NiPointer's destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void Release()
    {
        // other threads hold references too, so the count drops atomically
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (held) {
            held->Release();
        }
    }

    T* held;
};

class BSTask
{
public:
    virtual ~BSTask();

    std::uint8_t unk08[0x10];
};
static_assert(0x18 == sizeof(BSTask), "a task is 0x18 bytes");

class IOTask : public BSTask
{
};

// The clone request the task carries; its destructor is out of line.
class CloneRequest19adc0
{
public:
    ~CloneRequest19adc0();

    std::uint8_t storage[0x18];
};

class BGSParticleObjectCloneTask : public IOTask
{
public:
    BGSParticleObjectCloneTask();
    ~BGSParticleObjectCloneTask() override {}  // compared: 0x4b0330 (scalar deleting destructor)

    // 18
    CloneRequest19adc0     request;
    // 30
    NiPointer<NiRefObject> clonedObject;
    std::uint64_t          unk38;
};
static_assert(offsetof(BGSParticleObjectCloneTask, clonedObject) == 0x30, "the cloned object sits at 0x30");
static_assert(0x40 == sizeof(BGSParticleObjectCloneTask), "a particle clone task is 0x40 bytes");
