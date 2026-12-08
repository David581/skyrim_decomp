// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBloodSplatterShaderProperty, BSShaderProperty, NiSourceTexture, NiRefObject: EXE_RTTI
// NiRefObject, NiPointer, BSBloodSplatterShaderProperty::bloodTextures, textureClampMode, alphaSource, _refCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSBloodSplatterShaderProperty::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// held, shaderPropertyBytes, unk0C, kTextureCount, BSBloodSplatterShaderProperty::BSBloodSplatterShaderProperty: GUESS(low)
// Adapted bodies: none known. The origin check reports NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (CC0-1.0), and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// The texture pointer release resembles NiRefObject::DecRefCount in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// unk0A4: GUESS(low)
// DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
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

    long _refCount;  // 08
    std::uint32_t unk0C;
};

class NiSourceTexture : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : held(nullptr) {}
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;
};

class BSShaderProperty : public NiRefObject
{
public:
    BSShaderProperty();
    ~BSShaderProperty() override;

    std::uint8_t shaderPropertyBytes[0x78];
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSBloodSplatterShaderProperty : public BSShaderProperty
{
public:
    static constexpr std::size_t kTextureCount = 3;

    BSBloodSplatterShaderProperty();

    NiPointer<NiSourceTexture> bloodTextures[kTextureCount];  // 88
    std::int32_t               textureClampMode;              // A0
    std::uint32_t              unk0A4;
    float*                     alphaSource;                   // A8
};
static_assert(offsetof(BSBloodSplatterShaderProperty, textureClampMode) == 0xA0, "textureClampMode offset");
static_assert(sizeof(BSBloodSplatterShaderProperty) == 0xB0, "BSBloodSplatterShaderProperty size");
