// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, BaseFormComponent, BGSEquipType, BGSMenuDisplayObject, TESDescription, SpellItem: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SpellItem::unkC0, TESForm::unk08, TESBoundObject::unk20, TESFullName::unk08, BGSKeywordForm::unk08, MagicItem::unk58, BGSEquipType::unk08, BGSMenuDisplayObject::unk08, TESDescription::unk08: GUESS(low); offsets from the image, purposes unknown
// MagicItem::sub_1401019B0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundObject : public TESForm
{
public:
    virtual ~TESBoundObject();  // callee at 0x276980

    std::uint8_t unk20[0x10];  // 20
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

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual ~MagicItem();  // callee at 0x1500c0
    void sub_1401019B0();  // callee at 0x151700

    std::uint8_t unk58[0x38];  // 58
};

class BGSEquipType : public BaseFormComponent
{
public:
    virtual ~BGSEquipType() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSMenuDisplayObject
{
public:
    virtual ~BGSMenuDisplayObject();  // callee at 0x1d8f60

    std::uint8_t unk08[0x8];  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    virtual ~TESDescription() = default;

    std::uint8_t unk08[0x8];  // 08
};

class SpellItem : public MagicItem, public BGSEquipType, public BGSMenuDisplayObject, public TESDescription
{
public:
    virtual ~SpellItem();

    std::uint8_t unkC0[0x28];  // C0
};
static_assert(sizeof(SpellItem) == 0xe8, "the size its deleting destructor passes to the delete");
