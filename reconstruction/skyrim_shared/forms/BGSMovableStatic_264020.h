// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESFullName, BGSDestructibleObjectForm, TESForm, TESBoundObject, TESModelTextureSwap, TESObjectSTAT, BGSMovableStatic, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESFullName::unk08, BGSMovableStatic::unkA0, BGSDestructibleObjectForm::unk08, TESForm::unk08, TESBoundObject::unk20, TESModelTextureSwap::unk28, TESObjectSTAT::unk68, TESModel::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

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

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // callee at 0x1d26f0

    std::uint8_t unk08[0x8];  // 08
};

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

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    virtual ~TESObjectSTAT();  // callee at 0x2874e0

    std::uint8_t unk68[0x18];  // 68
};

class BGSMovableStatic : public TESFullName, public BGSDestructibleObjectForm, public TESObjectSTAT
{
public:
    virtual ~BGSMovableStatic();

    std::uint8_t unkA0[0x10];  // A0
};
static_assert(sizeof(BGSMovableStatic) == 0xb0, "the size its deleting destructor passes to the delete");
