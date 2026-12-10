// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiLight, ShadowSceneNode: EXE_RTTI
// ExtraDataList::GetMagicLightData, ExtraDataList::GetLight: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger places both under BSExtraDataList
// ExtraDataList::_extraData, ExtraDataList::_lock, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base list fields follow the merged reconstruction/skyrim_shared/actors/Actor_6bdf20.h
// TESObjectREFR::extraList, ExtraDataList, REFR_LIGHT, REFR_LIGHT::light, REFR_LIGHT::wantDimmer, NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShadowSceneNode::RemoveLightByNode: GUESS(low); named as the merged ShadowSceneNode unit names this callee
// TESObjectREFR::Function2e7970, TESObjectREFR::unk00, ExtraDataList::Function16e7c0, ExtraDataList::Function16e7b0, BaseExtraList::unk10, BSReadWriteLock::writerThread, BSReadWriteLock::lockCount, NiRefObject::refCount, NiRefObject::unk0C, NiPointer::ptr, REFR_LIGHT::unk0C: GUESS(low)
// g_shadowSceneNode20d68b0, magicLight, lightData, released, replacement: GUESS(low)
// Adapted bodies: none known. The header's DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that body was not opened. The origin check reports NiPointer::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 (NiPointer::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // atomic decrement shared with other threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    // volatile: changed with an interlocked decrement in DecRefCount
    volatile long refCount;
    // 0C
    std::uint32_t unk0C;
};

class NiLight : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    operator T*() const { return ptr; }

    NiPointer& operator=(T* replacement)
    {
        T* released = ptr;
        if (released != replacement) {
            ptr = replacement;
            if (released) {
                released->DecRefCount();
            }
        }
        return *this;
    }

    // 00
    T* ptr;
};

struct REFR_LIGHT
{
    // 00
    NiPointer<NiLight> light;
    // 08
    float wantDimmer;
    // 0C
    std::uint32_t unk0C;
};

class ShadowSceneNode
{
public:
    void RemoveLightByNode(NiLight* light);
};

// g_shadowSceneNode20d68b0: the main shadow scene node.
extern ShadowSceneNode* g_shadowSceneNode20d68b0;

struct BaseExtraList
{
    // 00
    void* data;
    // 08
    void* presence;
    // 10
    void* unk10;
};

struct BSReadWriteLock
{
    // 00
    std::uint32_t writerThread;
    // 04
    std::uint32_t lockCount;
};

class ExtraDataList
{
public:
    REFR_LIGHT* GetMagicLightData();
    REFR_LIGHT* GetLight();
    void Function16e7c0();
    void Function16e7b0();

    // 00
    BaseExtraList _extraData;
    // 18
    BSReadWriteLock _lock;
};

class TESObjectREFR
{
public:
    // Detaches the reference's light (the magic light when magicLight is set) from the scene and removes its extra data.
    void Function2e7970(bool magicLight);

    // 00
    std::uint8_t unk00[0x70];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list sits at 0x70");
