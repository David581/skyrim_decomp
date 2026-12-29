// Source exposure: mixed (FO4 sibling; CrashLogger PDB names and layout; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_f_o2.cpp:662 resembles BGSLensFlare::~BGSLensFlare (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSLensFlare, BGSLensFlare::ctor, TESForm, BSLensFlareRenderData, fadeDistRadiusScale, colorInfluence, sprites: CRASHLOGGER_PDB(59818@2026.10.24); PDB labels 0x262a70 as ctor, though the function is the non-deleting destructor ~BGSLensFlare
// SpriteRefObject, refCount, unk0C, DeleteThis, DecRefCount, SpritePtr, object, SpriteArray, data, capacity, unk0C, size, unk14, FreeStorage, Clear, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class SpriteRefObject
{
public:
    virtual ~SpriteRefObject();
    virtual void DeleteThis();

    inline void DecRefCount()
    {
        // Atomically decrement the sprite reference count before deletion.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(SpriteRefObject, refCount) == 0x08, "SpriteRefObject::refCount offset");

struct SpritePtr
{
    ~SpritePtr()
    {
        if (object != nullptr) {
            object->DecRefCount();
        }
    }

    SpriteRefObject* object;  // 00
};

struct SpriteArray
{
    ~SpriteArray();
    void FreeStorage();

    inline void Clear()
    {
        if (SpritePtr* it = data) {
            std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                it[i].~SpritePtr();
            }
            FreeStorage();
            size = 0;
        }
    }

    SpritePtr* data;         // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(SpriteArray) == 0x18, "SpriteArray size");
static_assert(offsetof(SpriteArray, size) == 0x10, "SpriteArray::size offset");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BSLensFlareRenderData
{
    float fadeDistRadiusScale;  // 00
    float colorInfluence;       // 04
    SpriteArray sprites;        // 08
};
static_assert(sizeof(BSLensFlareRenderData) == 0x20, "BSLensFlareRenderData size");
static_assert(offsetof(BSLensFlareRenderData, sprites) == 0x08, "BSLensFlareRenderData::sprites offset");

class BGSLensFlare : public TESForm, public BSLensFlareRenderData
{
public:
    ~BGSLensFlare() override;  // compared: 0x262a70
};
static_assert(sizeof(BGSLensFlare) == 0x40, "BGSLensFlare size");
