// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part1c6510, Part1c6510::unk00, Element3eb630, Element3eb630::unk00, Element1473f0, Element1473f0::unk00, Element3eb2c0, Element3eb2c0::unk00, Element3eb690, Element3eb690::unk00, Element3eb6a0, Element3eb6a0::unk00: GUESS(low) STANDIN
// TESModel, TESForm, BaseFormComponent, TESFullName, TESDescription, TESSpellList, BGSSkinForm, BGSBipedObjectForm, BGSKeywordForm, BGSAttackDataForm, TESRace: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESModel::unk08, TESFullName::unk08, TESRace::unk98, TESRace::unkE8, TESRace::unk198, TESRace::unk1E8, TESRace::unk238, TESRace::unk248, TESRace::unk258, TESRace::unk280, TESRace::unk2B0, TESRace::unk2D0, TESRace::unk2E0, TESRace::unk2E8, TESRace::unk310, TESRace::unk410, TESRace::unk428, TESRace::unk448, TESRace::unk460, TESRace::unk468, TESForm::unk08, TESDescription::unk08, TESSpellList::unk08, BGSSkinForm::unk08, BGSBipedObjectForm::unk08, BGSKeywordForm::unk08, BGSAttackDataForm::unk08: GUESS(low); offsets from the image, purposes unknown
// TESRace::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"

// A member destroyed out of line; only its first word is declared.
class Part1c6510
{
public:
    ~Part1c6510();  // callee at 0x1c6510

    std::uint64_t unk00;  // 00
};

// An array element, destroyed out of line.
class Element3eb630
{
public:
    ~Element3eb630();  // callee at 0x3eb630

    std::uint8_t unk00[0x8];  // 00
};
static_assert(sizeof(Element3eb630) == 0x8, "the element size the array destructor steps by");

// An array element, destroyed out of line.
class Element1473f0
{
public:
    ~Element1473f0();  // callee at 0x1473f0

    std::uint8_t unk00[0x8];  // 00
};
static_assert(sizeof(Element1473f0) == 0x8, "the element size the array destructor steps by");

// An array element, destroyed out of line.
class Element3eb2c0
{
public:
    ~Element3eb2c0();  // callee at 0x3eb2c0

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Element3eb2c0) == 0x18, "the element size the array destructor steps by");

// An array element, destroyed out of line.
class Element3eb690
{
public:
    ~Element3eb690();  // callee at 0x3eb690

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(Element3eb690) == 0x28, "the element size the array destructor steps by");

// An array element, destroyed out of line.
class Element3eb6a0
{
public:
    ~Element3eb6a0();  // callee at 0x3eb6a0

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(Element3eb6a0) == 0x28, "the element size the array destructor steps by");

// A member destroyed out of line.
class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESFullName : public BaseFormComponent
{
public:
    virtual ~TESFullName() {}

    BSFixedString unk08;  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    virtual ~TESDescription() = default;

    std::uint8_t unk08[0x8];  // 08
};

class TESSpellList
{
public:
    virtual ~TESSpellList();  // callee at 0x1f0a90

    std::uint8_t unk08[0x8];  // 08
};

class BGSSkinForm : public BaseFormComponent
{
public:
    virtual ~BGSSkinForm() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSBipedObjectForm
{
public:
    virtual ~BGSBipedObjectForm();  // callee at 0x1d20c0

    std::uint8_t unk08[0x8];  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class BGSAttackDataForm
{
public:
    virtual ~BGSAttackDataForm();  // callee at 0x1d1a10

    std::uint8_t unk08[0x8];  // 08
};

class TESRace : public TESForm, public TESFullName, public TESDescription, public TESSpellList, public BGSSkinForm, public BGSBipedObjectForm, public BGSKeywordForm, public BGSAttackDataForm
{
public:
    virtual ~TESRace();
    void ClearData();  // callee at 0x3e3b30

    TESModel unk98[0x2];  // 98
    std::uint8_t unkE8[0xb0];  // E8
    Element3eb6a0 unk198[0x2];  // 198
    Element3eb690 unk1E8[0x2];  // 1E8
    BSFixedString unk238[0x2];  // 238
    BSFixedString unk248[0x2];  // 248
    std::uint8_t unk258[0x28];  // 258
    Element3eb2c0 unk280[0x2];  // 280
    Element1473f0 unk2B0[0x4];  // 2B0
    Element3eb630 unk2D0[0x2];  // 2D0
    BSFixedString unk2E0;  // 2E0
    std::uint8_t unk2E8[0x28];  // 2E8
    BSFixedString unk310[0x20];  // 310
    BSTArray<void*> unk410;  // 410
    std::uint8_t unk428[0x20];  // 428
    BSTArray<void*> unk448;  // 448
    Part1c6510 unk460;  // 460
    std::uint8_t unk468[0x50];  // 468
};
static_assert(sizeof(TESRace) == 0x4b8, "the size its deleting destructor passes to the delete");
