// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESFullName, TESModelTextureSwap, TESIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectMISC, TESQualityForm, BaseFormComponent, TESDescription, BGSApparatus, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESForm::unk08, TESBoundObject::unk20, TESFullName::unk08, TESModelTextureSwap::unk28, TESIcon::unk08, TESValueForm::unk08, TESWeightForm::unk08, BGSDestructibleObjectForm::unk08, BGSMessageIcon::unk08, BGSPickupPutdownSounds::unk08, BGSKeywordForm::unk08, TESQualityForm::unk08, TESDescription::unk08, TESModel::unk08: GUESS(low); offsets from the image, purposes unknown
// TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350
    void ClearData();  // callee at 0x1e36b0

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

class TESIcon
{
public:
    virtual ~TESIcon() = default;

    std::uint8_t unk08[0x8];  // 08
};

class TESValueForm
{
public:
    virtual ~TESValueForm();  // callee at 0x1f34a0

    std::uint8_t unk08[0x8];  // 08
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();  // callee at 0x1f3720

    std::uint8_t unk08[0x8];  // 08
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // callee at 0x1d26f0

    std::uint8_t unk08[0x8];  // 08
};

class BGSMessageIcon
{
public:
    virtual ~BGSMessageIcon();  // callee at 0x1d91a0

    std::uint8_t unk08[0x10];  // 08
};

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();  // callee at 0x1db6d0

    std::uint8_t unk08[0x10];  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class TESObjectMISC : public TESBoundObject, public TESFullName, public TESModelTextureSwap, public TESIcon, public TESValueForm, public TESWeightForm, public BGSDestructibleObjectForm, public BGSMessageIcon, public BGSPickupPutdownSounds, public BGSKeywordForm
{
public:
    virtual ~TESObjectMISC();  // callee at 0x286830
};

class TESQualityForm
{
public:
    virtual ~TESQualityForm();  // callee at 0x1ef630

    std::uint8_t unk08[0x8];  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    virtual ~TESDescription() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSApparatus : public TESObjectMISC, public TESQualityForm, public TESDescription
{
public:
    virtual ~BGSApparatus();
};
static_assert(sizeof(BGSApparatus) == 0x120, "the size its deleting destructor passes to the delete");
