// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: EXE_RTTI
// NiRefObject, NiPointer, BSLight, ShadowSceneNode, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShadowSceneNode::AddLight: CRASHLOGGER_PDB(59818@2026.10.24); the call here drops the attachedLight, the PDB name is kept as recorded
// Function7e8670, attachedLight, unk00, g_shadowScene20d68b0, refCount, unk0C: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPointer::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 (NiPointer::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer::ptr: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // atomic release; the last reference deletes the object
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // 08
    long          refCount;
    // 0C
    std::uint32_t unk0C;
};

class BSLight : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    operator T*() const { return ptr; }

    NiPointer& operator=(T* a_rhs)
    {
        T* old = ptr;
        if (old != a_rhs) {
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;
};

class ShadowSceneNode
{
public:
    void AddLight(BSLight* a_newLight);
};

extern ShadowSceneNode* g_shadowScene20d68b0;

class Explosion
{
public:
    void Function7e8670();

    // 00
    std::uint8_t       unk00[0xF0];
    // F0
    NiPointer<BSLight> attachedLight;
};
