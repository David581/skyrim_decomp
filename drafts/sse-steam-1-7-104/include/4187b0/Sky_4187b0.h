// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// Adapted bodies: NiRefObject::AddRef, NiRefObject::Release, NiPointer::NiPointer and NiPointer::~NiPointer have the usual reference-count shape also found in momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006e0000_o2.cpp:63933, src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:894, src/bsshader/bsshaderpplightingproperty.cpp:2278, src/f3staging/f3blk_004c0000_o2_2.cpp:1742, src/bssystem/archive.cpp:2513 and momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0); written from the listing, those bodies were not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006e0000_o2.cpp:63933 (interlocked reference increment).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:894 (interlocked reference decrement and delete).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 (smart pointer release on destruction).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1742 (smart pointer construction with a reference).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (smart pointer release on destruction).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (smart pointer release on destruction).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, storedCloudTextures, NiTexture, NiRefObject, DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseCloudTextures, TextureList, entries, capacity, count, Clear, FreeStorage, AddRef, Release, refs, pointee, Slot00, unk00, unk0C, unk10, pad0C, pad14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual void Slot00();
    virtual void DeleteThis();  // 01

    void AddRef()
    {
        // other threads share the count, so the increment is interlocked
        _InterlockedIncrement(&refs);
    }

    void Release()
    {
        // other threads share the count, so the decrement is interlocked
        if (_InterlockedDecrement(&refs) == 0) {
            DeleteThis();
        }
    }

    // 08: shared reference count, changed with interlocked operations
    volatile long refs;
    std::uint32_t unk0C;
};

class NiTexture : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (pointee) {
            pointee->Release();
        }
    }

    NiPointer(T* other = nullptr) : pointee(other)
    {
        if (pointee) {
            pointee->AddRef();
        }
    }

    NiPointer& operator=(NiPointer&& other)
    {
        if (pointee != other.pointee) {
            T* old = pointee;
            pointee = other.pointee;
            other.pointee = nullptr;
            if (old) {
                old->Release();
            }
        }
        return *this;
    }

    T* pointee;
};

// A heap array of texture pointers; FreeStorage returns its buffer to the heap.
class TextureList
{
public:
    void FreeStorage();

    void Clear()
    {
        NiPointer<NiTexture>* const items = entries;
        if (items) {
            const std::uint32_t used = count;
            for (std::uint32_t i = 0; i < used; ++i) {
                items[i].~NiPointer<NiTexture>();
            }
            FreeStorage();
            count = 0;
        }
    }

    NiPointer<NiTexture>* entries;
    std::uint32_t         capacity;
    std::uint32_t         pad0C;
    std::uint32_t         count;
    std::uint32_t         pad14;
};
static_assert(0x18 == sizeof(TextureList), "texture list is three words");

class Sky
{
public:
    // Drops every stored cloud texture and empties the list.
    void ReleaseCloudTextures();

    std::uint8_t unk00[0x280];
    // 280
    TextureList storedCloudTextures;
};
static_assert(0x280 == offsetof(Sky, storedCloudTextures), "stored cloud textures at 0x280");
