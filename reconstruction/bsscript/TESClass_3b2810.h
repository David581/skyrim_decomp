// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, TESFullName, TESDescription, TESTexture, TESClass: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESFullName::unk08, TESClass::unk50, TESForm::unk08, TESDescription::unk08, TESTexture::unk08: GUESS(low); offsets from the image, purposes unknown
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

class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint8_t unk08[0x8];  // 08
};

class TESClass : public TESForm, public TESFullName, public TESDescription, public TESTexture
{
public:
    virtual ~TESClass();

    std::uint8_t unk50[0x28];  // 50
};
static_assert(sizeof(TESClass) == 0x78, "the size its deleting destructor passes to the delete");
