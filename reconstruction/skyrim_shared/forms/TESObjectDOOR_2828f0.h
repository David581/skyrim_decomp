// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundAnimObject, BaseFormComponent, TESFullName, TESModel, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, TESObjectDOOR: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESFullName::unk08, TESObjectDOOR::unk90, TESObjectDOOR::unkB8, TESBoundAnimObject::unk08, TESModel::unk08, TESModelTextureSwap::unk28, BGSDestructibleObjectForm::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/MemoryContextScope.h"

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

class TESObjectDOOR : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public BGSDestructibleObjectForm, public BGSOpenCloseForm
{
public:
    virtual ~TESObjectDOOR();

    std::uint8_t unk90[0x28];  // 90
    BSTArray<void*> unkB8;  // B8
};
static_assert(sizeof(TESObjectDOOR) == 0xd0, "the size its deleting destructor passes to the delete");
