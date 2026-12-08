// Source exposure: mixed (CrashLogger PDB names, pinned image listing and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// BSLightingShaderPropertyUShortController, NiFloatInterpController, NiSingleInterpController, NiInterpController, NiTimeController, NiInterpolator: EXE_RTTI
// NiRefObject, NiObject, NiPointer, NiTimeController::~NiTimeController, _refCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderPropertyUShortController::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// heldInterpolator, held, timeControllerBytes, controlledVariable, unk54: GUESS(low)
// Adapted bodies: none known. The origin check reports NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (CC0-1.0), and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// NiRefObject::DecRefCount and the NiPointer destructor resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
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

class NiInterpolator : public NiObject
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

class NiTimeController : public NiObject
{
public:
    NiTimeController();
    ~NiTimeController() override;

protected:
    std::uint8_t timeControllerBytes[0x38];
};
static_assert(sizeof(NiTimeController) == 0x48, "time controller size");

class NiInterpController : public NiTimeController
{
};

class NiSingleInterpController : public NiInterpController
{
protected:
    NiPointer<NiInterpolator> heldInterpolator;
};
static_assert(sizeof(NiSingleInterpController) == 0x50, "single interpolator controller size");

class NiFloatInterpController : public NiSingleInterpController
{
};

class BSLightingShaderPropertyUShortController : public NiFloatInterpController
{
public:
    BSLightingShaderPropertyUShortController();

private:
    std::uint32_t controlledVariable;
    std::uint32_t unk54;
};
static_assert(sizeof(BSLightingShaderPropertyUShortController) == 0x58, "shader controller size");
