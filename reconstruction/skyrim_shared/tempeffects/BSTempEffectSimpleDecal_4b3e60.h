// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the merged headers included below, labelled there; sibling code, for the resemblances noted below only).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectSimpleDecal, BSTempEffect, BGSSaveGameBuffer, BSHandleRefObject, NiAVObject, BSTriShape, NiPointer: from the included headers, labelled there
// TESForm, TESObjectCELL, TESObjectREFR, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the compared code uses is declared
// cellFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetLand, TESObjectREFR::FindReferenceFor3D: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer<TESObjectREFR>: GUESS(low); the shared NiPointer has no destructor body
// kInterior, unk00, unk20, a_object, a_ptr: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp:2760 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:2805 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_5_f4.cpp:31 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bf0000_5_f4.cpp:163 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer.h"
#include "skyrim_shared/tempeffects/BSTempEffectSimpleDecal_4b0900.h"
#include "skyrim_shared/world/TESObjectLAND_2b0fc0.h"

// The form part shared by the saved objects.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk00[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint8_t kInterior = 1;

    TESObjectLAND* GetLand();  // callee at 0x2bcbf0

    std::uint8_t unk20[0x20];  // 20
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class BGSTextureSet : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0
};

// Holds one reference to a game reference.
template <>
class NiPointer<TESObjectREFR>
{
public:
    // Holds a_ptr and takes a reference to it.
    explicit NiPointer(TESObjectREFR* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Drops the reference, if one is held.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    TESObjectREFR* _ptr;  // 00
};
