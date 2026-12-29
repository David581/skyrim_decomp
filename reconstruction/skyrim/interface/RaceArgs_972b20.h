// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling names and the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, ScrapHeap::Allocate, a_size, a_alignment, TESForm, TESForm::GetPlayable, TESFullName, GetFullNameLength, GetFullName, fullName, TESDescription, GetDescription, a_out, a_parent, a_fieldType, TESRace, TESNPC, race, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, BSTArray, BSScrapArray, FxResponseArgsList, MemoryManager: from the included headers, labelled there
// MemoryManager_972b20, GetThreadScrapHeap, RaceArgs_972b20, Function972b20, GetBase69dcd0, g_player3230778, Slider_972b20, RaceEntry_972b20, RaceEntries_972b20, AddRace9732f0, CopyText, kDescriptionField, kTextAlignment, kContinue, selected, sex, texts, first, second, sliders, SlotNN, unkNN, a_index, a_entries, a_entry, a_race, a_texts, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSString_60b4f0.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "IMenu_945050.h"

// Memory for short-lived blocks of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

class TESForm;

// A name that is shown.
class TESFullName
{
public:
    virtual ~TESFullName();                                // 00
    virtual void          Slot01();                        // 01
    virtual void          Slot02();                        // 02
    virtual void          Slot03();                        // 03
    virtual std::uint32_t GetFullNameLength() const;       // 04
    virtual const char*   GetFullName() const;             // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A longer text that is read from the file when it is asked for.
class TESDescription
{
public:
    void GetDescription(BSString& a_out, TESForm* a_parent, std::uint32_t a_fieldType);  // callee at 0x1e1380

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

// The base of everything that has an id. Partial view: the slots after the last one used are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual bool GetPlayable() const;  // 19

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESRace : public TESForm, public TESFullName, public TESDescription
{
};

class TESNPC
{
public:
    std::uint8_t unk000[0x158];  // 000
    TESRace*     race;           // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC race offset");

class PlayerCharacter
{
public:
    TESNPC* GetBase69dcd0() const;  // callee at 0x69dcd0

    std::uint8_t unk000[0x1F8];  // 000
    TESRace*     race;           // 1F8
};
static_assert(offsetof(PlayerCharacter, race) == 0x1F8, "PlayerCharacter race offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// One slider of the menu; its members are not known.
struct Slider_972b20
{
    std::uint64_t unk000[0x27];  // 000
};
static_assert(sizeof(Slider_972b20) == 0x138, "Slider_972b20 size");

// A race and its sliders.
struct RaceEntry_972b20
{
    RaceEntry_972b20() : race(nullptr), unk20(false), unk21(false) {}

    TESRace*                race;     // 00
    BSTArray<Slider_972b20> sliders;  // 08
    bool                    unk20;    // 20
    bool                    unk21;    // 21
};
static_assert(sizeof(RaceEntry_972b20) == 0x28, "RaceEntry_972b20 size");

using RaceEntries_972b20 = BSTArray<RaceEntry_972b20>;

void AddRace9732f0(RaceEntries_972b20* a_entries, const RaceEntry_972b20& a_entry);  // callee at 0x9732f0

// Collects the races for a call into the movie of the menu that makes a character.
class RaceArgs_972b20 : public FxResponseArgsList
{
public:
    std::uint32_t Function972b20(TESRace* a_race);  // compared: 0x972b20

    std::int32_t*        selected;  // 20
    std::uint32_t        sex;       // 28
    std::uint32_t        unk2C;     // 2C
    BSScrapArray<char*>* texts;     // 30
    RaceEntries_972b20*  first;     // 38
    RaceEntries_972b20*  second;    // 40
};
static_assert(offsetof(RaceArgs_972b20, selected) == 0x20, "RaceArgs_972b20 selected offset");
static_assert(offsetof(RaceArgs_972b20, second) == 0x40, "RaceArgs_972b20 second offset");
