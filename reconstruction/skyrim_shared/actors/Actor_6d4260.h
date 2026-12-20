// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveShout, TESSpellList, HasShout, ScriptEventSourceHolder, TESShout: CRASHLOGGER_PDB(59818@2026.10.24)
// data, objectReference, formID, formType, selectedPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6d4260, TESForm_6d4260, TESObjectREFR_6d4260, TESNPC_6d4260, OBJ_REFR_6d4260, TESSpellList_6d4260, TESShout_6d4260, ScriptEventSourceHolder_6d4260, Unk160_6d4260, RefPtr17ed00_6d4260, Function1f1d10, Function2f60c0, Function1da8f0, Function6c2af0, Function388080, Function150df0, Function561c00, spellList, unk160, Slot00 to Slot0A, gap00, gap08, gap1B, gap30, gap48, gap168: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESShout_6d4260;

class TESForm_6d4260
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A(std::uint32_t a_flag);

    void Function388080();
    void Function150df0(bool a_flag);

    std::uint8_t gap08[12];
    std::uint32_t formID;
    std::uint16_t gap18;
    std::uint8_t formType;
    std::uint8_t gap1B[5];
};

static_assert(offsetof(TESForm_6d4260, formID) == 0x14, "TESForm_6d4260::formID offset");
static_assert(offsetof(TESForm_6d4260, formType) == 0x1A, "TESForm_6d4260::formType offset");
static_assert(sizeof(TESForm_6d4260) == 0x20, "TESForm_6d4260 size");

class TESSpellList_6d4260
{
public:
    bool HasShout(TESShout_6d4260* a_shout);
    void Function1f1d10(TESShout_6d4260* a_shout, std::uint32_t a_arg2);

    std::uint64_t gap00;
};

class TESNPC_6d4260 : public TESForm_6d4260
{
public:
    std::uint8_t gap20[128];
    TESSpellList_6d4260 spellList;
};

static_assert(offsetof(TESNPC_6d4260, spellList) == 0xA0, "TESNPC_6d4260::spellList offset");

struct OBJ_REFR_6d4260
{
    TESNPC_6d4260* objectReference;
};

class TESObjectREFR_6d4260 : public TESForm_6d4260, public BSHandleRefObject
{
public:
    BSPointerHandle<TESObjectREFR_6d4260>* Function2f60c0(BSPointerHandle<TESObjectREFR_6d4260>* a_out);

    std::uint8_t gap30[16];
    OBJ_REFR_6d4260 data;
};

static_assert(offsetof(TESObjectREFR_6d4260, refCount) == 0x28, "TESObjectREFR_6d4260::refCount offset");
static_assert(offsetof(TESObjectREFR_6d4260, data) == 0x40, "TESObjectREFR_6d4260::data offset");

using RefPtr17ed00_6d4260 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_6d4260>>;

class ScriptEventSourceHolder_6d4260
{
public:
    static ScriptEventSourceHolder_6d4260* Function1da8f0();
    void Function6c2af0(
        const NiPointer<TESObjectREFR_6d4260>* a_actor,
        std::uint32_t a_formID,
        std::uint16_t a_uniqueID,
        std::uint32_t a_arg4,
        bool a_equipped);
};

class Unk160_6d4260
{
public:
    void Function561c00(bool a_flag);
};

class Actor_6d4260 : public TESObjectREFR_6d4260
{
public:
    bool RemoveShout(TESShout_6d4260* a_shout);

    std::uint8_t gap48[280];
    Unk160_6d4260* unk160;
    std::uint8_t gap168[128];
    TESForm_6d4260* selectedPower;
};

static_assert(offsetof(Actor_6d4260, unk160) == 0x160, "Actor_6d4260::unk160 offset");
static_assert(offsetof(Actor_6d4260, selectedPower) == 0x1E8, "Actor_6d4260::selectedPower offset");
