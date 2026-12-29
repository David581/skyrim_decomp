// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; what the included headers draw on, labelled there).
// Code origin: adapted from the sibling function cited below; layouts, slots and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_c_f4.cpp:580 (BGSSaveLoadGame::UnloadForm, here Function616430)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_o2.cpp:270 (AddMovedReference, by way of the merged header below)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_c_o2.cpp:449 (BGSSaveLoadGame::ShouldUnloadForm)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; CC0-1.0)
// Adapted bodies: BGSSaveLoadGame::ShouldUnloadForm from the cited sibling, with the slots of the merged unmapped/support/FreeFunction_616740.cpp; BGSSaveLoadReferencesMap::AddMovedReference, TESObjectCELL::IsInteriorCell and TESObjectCELL::IsEmpty from the merged BGSSaveLoadGame_619cd0.h
// TESObjectCELL, TESWorldSpace, TESObjectREFR, Projectile, Explosion, Actor: EXE_RTTI STANDIN; partial views. The merged headers with these members bring a form or point class of their own, or lack the names
// cellFlags, kIsInteriorCell, IsInteriorCell, OBJ_REFR::location, parentCell, currentProcess, kWantsDelete, AsExplosion, AsProjectile, IsPermanent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AsExplosion and AsProjectile are const as in the merged unmapped/support/FreeFunction_616740.h
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/refs/TESObjectREFR_194880.h
// MovetoLow: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ActorProcess, Main, quitGame, resetGame: CRASHLOGGER_PDB(59818@2026.10.24); the sibling calls the member that is read here bQuitGame
// BGSSaveLoadManager, GetMinorVersion, BGSSaveLoadInitialData, SaveInitialData: from the merged BGSSaveLoadStatsMap_635870.h, labelled there; its stand-ins of the save buffer and the flags clash with the headers used here
// InitialDataType, kRefCreated, kRefCellChangedData: GUESS(low); the names of the merged BGSSaveLoadInitialData_6205b0.h
// g_saveLoadManager3223e60, g_main3230530: GUESS(low); as in merged units
// ShouldUnloadForm, AddMovedReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pRef, apForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsEmpty, kEmptyBit, Slot*, unk*, g_format19084c0, g_format1908530, a_buffer, a_form, a_changeFlags: GUESS(low)
// AutoMemContext, kContextSaveLoad, BGSSaveLoadGame, BGSSaveLoadChangesMap, BGSFormChanges, BGSChangeFlags, BGSSaveFormBuffer, BGSSaveLoadReferencesMap, LogLoadGameError, TESDataHandler, TESForm, FormType, NiPoint3, a_referenceID: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveFormBuffer_639590.h"
#include "skyrim_shared/saveload/BGSSaveLoadGame_618000.h"
#include "skyrim_shared/forms/TESDataHandler_219ded8.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"

class ActorProcess;
class Explosion;
class Projectile;

// A cell. Partial view: up to its flags.
class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;
    static constexpr std::uint32_t kEmptyBit = 13;

    // An indoor cell, which has no worldspace.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }
    // The record flag for a cell without content is set.
    bool IsEmpty() const { return ((formFlags >> kEmptyBit) & 1) != 0; }

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// A worldspace. Partial view: only its base is used here.
class TESWorldSpace : public TESForm
{
};

// A placed object. Partial view: the bases beside the form are part of the unknown bytes.
class TESObjectREFR : public TESForm
{
public:
    // The in-game form flag that marks a reference to be deleted.
    static constexpr std::uint16_t kWantsDelete = 1 << 0;

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D();
    virtual Explosion*  AsExplosion() const;   // 8E
    virtual Projectile* AsProjectile() const;  // 8F
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    TESWorldSpace* GetWorldSpace() const;  // external: 0x2f3e00

    std::uint8_t   unk20[0x34];  // 20
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that was fired. Partial view: up to the slot that is called here.
class Projectile : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    // Whether the projectile is there to stay, so that it is saved with the game.
    virtual bool IsPermanent() const;  // B4
};

// A character. Partial view: up to the slot and the member that are used here.
class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3();
    virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9();
    virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1();
    virtual void MovetoLow();  // F2

    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Runs the saving and loading of games. Partial view: its members are left out.
class BGSSaveLoadManager
{
public:
    std::uint8_t GetMinorVersion();  // external: 0x623460
};

// Writes what it takes to build a changed form again.
class BGSSaveLoadInitialData
{
public:
    // Which block of initial data a changed form is saved with; only the kinds used here.
    enum InitialDataType : std::int32_t
    {
        kRefCreated = 5,
        kRefCellChangedData = 6,
    };

    static InitialDataType SaveInitialData(BGSSaveFormBuffer* a_buffer, TESForm* a_form, BGSChangeFlags a_changeFlags);  // external: 0x620bf0
};

// The game itself. Partial view: up to the second of its flags.
class Main
{
public:
    std::uint8_t unk00[0x10];  // 00
    bool         quitGame;     // 10
    bool         resetGame;    // 11
};
static_assert(offsetof(Main, resetGame) == 0x11, "Main::resetGame offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // data at 0x3223e60
extern Main*               g_main3230530;             // data at 0x3230530
extern const char          g_format19084c0[];         // external: 0x19084c0; the form has saved bytes already
extern const char          g_format1908530[];         // external: 0x1908530; the reference has neither a cell nor a worldspace

// Whether a form has to be saved when it is unloaded: it is not temporary, and it is no explosion, no projectile that
// comes and goes, and no reference that is to be deleted. Its own body is compared in
// unmapped/support/FreeFunction_616740.cpp, as Function616740.
inline bool BGSSaveLoadGame::ShouldUnloadForm(const TESForm* apForm) const
{
    if (apForm->IsTemporary()) {
        return false;
    }
    const TESObjectREFR* const pRef = apForm->AsReference2();
    if (pRef) {
        if (pRef->AsProjectile() && !static_cast<const Projectile*>(pRef)->IsPermanent()) {
            return false;
        }
        if (pRef->AsExplosion() || (pRef->inGameFormFlags & TESObjectREFR::kWantsDelete)) {
            return false;
        }
    }
    return true;
}

// Notes a reference that has left its cell.
inline void BGSSaveLoadReferencesMap::AddMovedReference(std::uint32_t a_referenceID)
{
    unk08.Insert(a_referenceID, a_referenceID);
}
