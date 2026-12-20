// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm, TESObjectACTI, BaseFormComponent, TESProduceForm, TESFlora, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESBoundAnimObject::unk08, TESFullName::unk08, TESModelTextureSwap::unk28, BGSDestructibleObjectForm::unk08, BGSKeywordForm::unk08, TESObjectACTI::unkA8, TESProduceForm::unk08, TESModel::unk08: GUESS(low); offsets from the image, purposes unknown
// TESObjectACTI::ClearData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has it on BGSTalkingActivator, but sibling classes call it too
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class TESBoundAnimObject
{
public:
    virtual ~TESBoundAnimObject();  // callee at 0x279110

    std::uint8_t unk08[0x28];  // 08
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

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    virtual ~TESModelTextureSwap();  // callee at 0x1ecd30

    std::uint8_t unk28[0x10];  // 28
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // callee at 0x1d26f0

    std::uint8_t unk08[0x8];  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm() {}
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class TESObjectACTI : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public BGSDestructibleObjectForm, public BGSOpenCloseForm, public BGSKeywordForm
{
public:
    virtual ~TESObjectACTI();  // callee at 0x279690
    void ClearData();  // callee at 0x279780

    std::uint8_t unkA8[0x20];  // A8
};

class TESProduceForm : public BaseFormComponent
{
public:
    virtual ~TESProduceForm() = default;

    std::uint8_t unk08[0x18];  // 08
};

class TESFlora : public TESObjectACTI, public TESProduceForm
{
public:
    virtual ~TESFlora();
};
static_assert(sizeof(TESFlora) == 0xe8, "the size its deleting destructor passes to the delete");
