// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0xf8f240 (reconstruction/unmapped/wrappers/FreeFunction_f8f240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BIPOBJECT_21e940: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of BIPOBJECT, whose merged declarations keep the handle list as raw words and have no constructor
// item, addon, part, skinTexture, partClone, handleList, weaponManager, skinned, partHandle, HandleArena21e940::size: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleArena21e940, head, tail, freePages, last, first, unk28, HandlePage21e940, unk34, unk69: GUESS(low)
// BIPOBJECT_21e940::BIPOBJECT_21e940: GUESS(low); the image builds the 42 slots of each half of a biped with it
// TESForm, TESObjectARMA, TESModel, BGSTextureSet, NiAVObject, WeaponAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); used by pointer only
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESObjectARMA;
class TESModel;
class BGSTextureSet;
class NiAVObject;
class WeaponAnimationGraphManagerHolder;
struct HandlePage21e940;

// A queue of model handles that grows page by page. It starts without any page.
struct HandleArena21e940
{
    HandleArena21e940() :
        head(nullptr),
        tail(&head),
        freePages(nullptr),
        last(nullptr),
        first(nullptr),
        unk28(0),
        size(0)
    {
    }

    HandlePage21e940*  head;       // 00
    HandlePage21e940** tail;       // 08
    HandlePage21e940*  freePages;  // 10
    void*              last;       // 18
    void*              first;      // 20
    std::uint64_t      unk28;      // 28
    std::uint32_t      size;       // 30
    std::uint32_t      unk34;      // 34
};
static_assert(sizeof(HandleArena21e940) == 0x38, "handle queue size");

struct BIPOBJECT_21e940
{
    BIPOBJECT_21e940();

    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiAVObject*                        partClone;      // 20
    HandleArena21e940                  handleList;     // 28
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60
    bool                               skinned;        // 68
    std::uint8_t                       unk69[0x7];     // 69
    void*                              partHandle;     // 70
};
static_assert(offsetof(BIPOBJECT_21e940, weaponManager) == 0x60, "weapon manager offset");
static_assert(sizeof(BIPOBJECT_21e940) == 0x78, "biped slot size");
