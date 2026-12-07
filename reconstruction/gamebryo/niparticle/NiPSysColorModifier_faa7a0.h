// Source exposure: mixed (CrashLogger PDB names, pinned image listing and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// NiPSysColorModifier, NiPSysModifier, NiColorData: EXE_RTTI
// NiRefObject, NiObject, NiPointer, NiPSysModifier::~NiPSysModifier, _refCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysColorModifier::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// colorData, held, modifierBytes, loKeyTime, hiKeyTime: GUESS(low)
// Adapted bodies: none
// NiRefObject::DecRefCount and the NiPointer destructor resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// unk0C: GUESS(low)
// DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the count is shared between threads, so it drops atomically
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    long _refCount;  // interlocked reference count
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiColorData : public NiObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();
    ~NiPSysModifier() override;

protected:
    std::uint8_t modifierBytes[0x20];
};
static_assert(sizeof(NiPSysModifier) == 0x30, "particle modifier size");

class NiPSysColorModifier : public NiPSysModifier
{
public:
    NiPSysColorModifier();

private:
    NiPointer<NiColorData> colorData;
    float loKeyTime;
    float hiKeyTime;
};
static_assert(sizeof(NiPSysColorModifier) == 0x40, "color modifier size");
