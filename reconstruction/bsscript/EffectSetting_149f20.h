// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part4a6810, Part4a6810::unk00, Part14c550, Part14c550::unk00: GUESS(low) STANDIN
// TESForm, BaseFormComponent, TESFullName, BGSMenuDisplayObject, BGSKeywordForm, EffectSetting: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESFullName::unk08, EffectSetting::unk58, EffectSetting::unk158, EffectSetting::unk160, EffectSetting::unk168, EffectSetting::unk180, EffectSetting::unk188, EffectSetting::unk190, TESForm::unk08, BGSMenuDisplayObject::unk08, BGSKeywordForm::unk08, Part4a6810::Function4a6d90: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"

// A member destroyed out of line; only its first word is declared.
class Part14c550
{
public:
    ~Part14c550();  // callee at 0x14c550

    std::uint64_t unk00;  // 00
};

class Part4a6810
{
public:
    ~Part4a6810();  // callee at 0x4a6810
    void Function4a6d90();  // callee at 0x4a6d90

    std::uint64_t unk00;  // 00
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

class BGSMenuDisplayObject
{
public:
    virtual ~BGSMenuDisplayObject();  // callee at 0x1d8f60

    std::uint8_t unk08[0x8];  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm
{
public:
    virtual ~EffectSetting();

    std::uint8_t unk58[0x100];  // 58
    Part14c550 unk158;  // 158
    std::uint8_t unk160[0x8];  // 160
    BSTArray<void*> unk168;  // 168
    BSFixedString unk180;  // 180
    std::uint8_t unk188[0x8];  // 188
    Part4a6810 unk190;  // 190
};
static_assert(sizeof(EffectSetting) == 0x198, "the size its deleting destructor passes to the delete");
