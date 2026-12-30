// Source exposure: mixed (CommonLibSSE-NG declarations; GPL-3.0 powerof3/CommonLibSSE declarations; the pinned image listing; the Fallout 4 sibling decompilation; run-time type information, the Fallout 3 sibling decompilation and names of the Fallout 4 symbol file in the included headers).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:249
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiDefaultAVObjectPalette, NiAVObjectPalette, GetAVObject, SetAVObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PaletteEntry, PaletteStorage, PaletteTable, PaletteMap, RoundUpCapacity, table, entries, capacity, freeCount, lastFree, sentinel, kDefaultCapacity, g_paletteSentinel20cf08c, key, object, next, unk00, unk18: GUESS(low)
// scene, ResetAndFillFromScenegraph, SetScene, paletteMap: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CreateObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateStreamObject: GUESS(low); as in the merged pair gamebryo/nimain/NiFloatExtraData_f10fb0.cpp
// CopyMembers: GUESS(low); an unnamed function in the Fallout 4 decompilation
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class BSFixedString;
class NiAVObject;

// The merged NiAVObjectPalette derives from a NiObject without a constructor.
class NiAVObjectPalette : public NiObject
{
public:
    ~NiAVObjectPalette() override;                                             // 00
    virtual NiAVObject* GetAVObject(BSFixedString& a_name) = 0;                // 25
    virtual void SetAVObject(BSFixedString& a_name, NiAVObject* a_object) = 0;  // 26
    virtual void ResetAndFillFromScenegraph();                                 // 27
};

struct PaletteEntry
{
    PaletteEntry() : next(nullptr) {}

    const char*   key;     // 00
    NiAVObject*   object;  // 08
    PaletteEntry* next;    // 10
};
static_assert(sizeof(PaletteEntry) == 0x18, "PaletteEntry size");

extern PaletteEntry g_paletteSentinel20cf08c;

// The storage part of the table; it gets room for at least the asked number of entries.
class PaletteStorage
{
public:
    explicit PaletteStorage(std::uint32_t a_minCapacity)
    {
        const std::uint32_t size = RoundUpCapacity(a_minCapacity);
        capacity = size;
        freeCount = size;
        lastFree = size;
        sentinel = &g_paletteSentinel20cf08c;
        entries = static_cast<PaletteEntry*>(MemoryManager::Instance().Allocate(size * sizeof(PaletteEntry), 0, false));
        if (entries) {
            PaletteEntry* entry = entries;
            for (std::uint32_t left = capacity; left != 0; --left) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }

    ~PaletteStorage();

    static std::uint32_t RoundUpCapacity(std::uint32_t a_minCapacity)
    {
        std::uint32_t size = 1;
        std::uint32_t bits = 31;
        do {
            if (bits-- == 0) {
                break;
            }
            size += size;
        } while (size < a_minCapacity);
        return size;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    PaletteEntry* sentinel;   // 10
    std::uint64_t unk18;      // 18
    PaletteEntry* entries;    // 20
};
static_assert(sizeof(PaletteStorage) == 0x28, "PaletteStorage size");

class PaletteTable : public PaletteStorage
{
public:
    explicit PaletteTable(std::uint32_t a_minCapacity) : PaletteStorage(a_minCapacity) {}
};

class PaletteMap
{
public:
    explicit PaletteMap(std::uint32_t a_minCapacity) : table(a_minCapacity) {}

    std::uint64_t unk00;  // 00
    PaletteTable  table;  // 08
};

class NiDefaultAVObjectPalette : public NiAVObjectPalette
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static constexpr std::uint32_t kDefaultCapacity = 37;

    NiDefaultAVObjectPalette() : paletteMap(kDefaultCapacity) { SetScene(nullptr); }
    NiDefaultAVObjectPalette(NiAVObject* a_scene, std::uint32_t a_minCapacity = kDefaultCapacity) : paletteMap(a_minCapacity)
    {
        scene = a_scene;
        NiDefaultAVObjectPalette::ResetAndFillFromScenegraph();
    }

    // Sets the scene and collects its objects when there is one.
    void SetScene(NiAVObject* a_scene)
    {
        scene = a_scene;
        if (a_scene) {
            NiDefaultAVObjectPalette::ResetAndFillFromScenegraph();
        }
    }

    // The two factories have the same body.
    static NiObject* CreateObject();        // compared: 0xefff80
    static NiObject* CreateStreamObject();  // compared: 0xf00380

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xeff690
    NiAVObject* GetAVObject(BSFixedString& a_name) override;  // 25
    void SetAVObject(BSFixedString& a_name, NiAVObject* a_object) override;  // 26
    void ResetAndFillFromScenegraph() override;               // 27

    void CopyMembers(NiDefaultAVObjectPalette* a_dest, NiCloningProcess& a_cloning);

    PaletteMap  paletteMap;  // 10
    NiAVObject* scene;       // 40
};
static_assert(sizeof(NiDefaultAVObjectPalette) == 0x48, "NiDefaultAVObjectPalette size");
