// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLensFlareSpriteRenderData, NiRefObject: EXE_RTTI; the class derives directly from NiRefObject
// BSLensFlareSpriteRenderData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLensFlareSpriteRenderData size: CRASHLOGGER_PDB(59818@2026.10.24); 0x48 bytes, as in the generated layout
// NiRefObject::DeleteThis, NiPointer, NiPointer::_ptr, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_refObjectCount331c620, refCount, unk0C, unk10, spriteName, spriteObject, Release: GUESS(low)
// BSFixedString::~BSFixedString: GUESS(medium); the string release at 0xeb1100, bound by position as in reconstruction/bsinput/ButtonEvent_7b1690.h
// Adapted bodies: none known. The origin check reports NiRefObject::Release as similar to momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:894 (CC0-1.0), and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// NiPointer's destructor and NiRefObject::Release resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:894 resembles NiRefObject::Release and NiPointer's destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiRefObject::Release and NiPointer's destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 resembles NiRefObject::Release and NiPointer's destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Number of live reference-counted objects.
extern long g_refObjectCount331c620;

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject()
    {
        // every destruction drops the shared live-object count
        _InterlockedDecrement(&g_refObjectCount331c620);
    }
    virtual void DeleteThis();

    void Release()
    {
        // other threads hold references too, so the count drops atomically
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long refCount;
    std::uint32_t unk0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "a reference-counted base is sixteen bytes");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    T* _ptr;
};

class BSFixedString
{
public:
    ~BSFixedString();

    const char* _data;
};

class BSLensFlareSpriteRenderData : public NiRefObject
{
public:
    BSLensFlareSpriteRenderData();
    ~BSLensFlareSpriteRenderData() override = default;  // compared: 0x263640 (scalar deleting destructor)

    std::uint8_t           unk10[0x28];
    // 38
    BSFixedString          spriteName;
    // 40
    NiPointer<NiRefObject> spriteObject;
};
static_assert(offsetof(BSLensFlareSpriteRenderData, spriteName) == 0x38, "the string member sits at 0x38");
static_assert(sizeof(BSLensFlareSpriteRenderData) == 0x48, "sprite render data is 0x48 bytes (CrashLogger layout)");
