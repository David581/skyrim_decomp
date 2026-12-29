// Source exposure: mixed (community declarations; the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: reworked from the unit of the same file in pull request #2360 of this project, which was reconstructed from the pinned image listing; the handle on the stack is adapted from the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Obja1e4a0::PauseSoundCategory, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_7_o2.cpp:763 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_7_o2.cpp:763
// TESForm, TESFullName, BSISoundCategory, BGSSoundCategory: EXE_RTTI
// IVirtualMachine, VMStackID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of BGSSoundCategory stand in the order given there
// SoundCategoryHandle, category: GUESS(low); as in the merged skyrim_shared/quest/BGSMoviePlayer_644830.h
// Obja1e4a0::PauseSoundCategory, SoundCategoryHandle::Pause_cd48f0: GUESS(medium); the image registers the function as a script function of the sound category, and its neighbours undo the pause, mute and unmute
// Obja1e4a0: GUESS(low) STANDIN; keeps the name of the file, the owner of the script functions is not known
// a_machine, a_stackID, a_category, a_value, unk08: GUESS(low)
// TESForm, TESFullName, BSISoundCategory, BGSSoundCategory: STANDIN EXE_RTTI; partial views, only what the compared function reads is declared
#pragma once

#include <cstdint>

class IVirtualMachine;
using VMStackID = std::uint32_t;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00
};

class BGSSoundCategory :
    public TESForm,          // 00
    public TESFullName,      // 20
    public BSISoundCategory  // 30
{
};

// A one-pointer handle on a sound category; constructed on the stack around a single call.
class SoundCategoryHandle
{
public:
    explicit SoundCategoryHandle(BSISoundCategory* a_category);  // callee at 0xcd48e0
    void Pause_cd48f0(std::uint16_t a_value);

    BSISoundCategory* category;  // 00
};

// Holds the script functions of the sound category.
class Obja1e4a0
{
public:
    // The script function that pauses every sound of a category.
    static void PauseSoundCategory(IVirtualMachine* a_machine, VMStackID a_stackID, BGSSoundCategory* a_category);
};
