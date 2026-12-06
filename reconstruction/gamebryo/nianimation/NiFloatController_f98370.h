// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatController, NiTimeController, NiObject, NiFloatData: EXE_RTTI
// NiFloatController::~NiFloatController: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unk10, unk48, floatData, replacement: GUESS(low)
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT, by shape (decrement, then DeleteThis at zero); that file was not opened. The NiPointer assignment and destructor follow the merged units gamebryo/nianimation/NiFloatController_f98230.h and gamebryo/niparticle/BSPSysScaleModifier_1003860.h and resemble the usual smart-pointer release in CommonLibSSE-NG include/RE/N/NiSmartPointer.h (not opened).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

class NiObject : public NiRefObject
{
};

class NiFloatData : public NiObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* replacement)
    {
        T* const old = _ptr;
        if (old != replacement) {
            _ptr = replacement;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

class NiTimeController : public NiObject
{
public:
    ~NiTimeController() override;

    std::uint8_t unk10[0x38];
};

class NiFloatController : public NiTimeController
{
public:
    ~NiFloatController() override;

    std::uint64_t unk48;
    // 50
    NiPointer<NiFloatData> floatData;
};
