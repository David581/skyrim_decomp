// Source exposure: mixed (the pinned image listing; names from community declarations and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstanceForm, ImageSpaceModifierInstance, NiObject, TESImageSpaceModifier, NiAVObject: EXE_RTTI
// ImageSpaceModifierInstance::unk10, ImageSpaceModifierInstance::strength, ImageSpaceModifierInstance::target, ImageSpaceModifierInstance::age, ImageSpaceModifierInstance::flags, ImageSpaceModifierInstanceForm::imod, ImageSpaceModifierInstanceForm::unk30, ImageSpaceModifierInstanceForm::unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets 0x14, 0x18, 0x20, 0x28 and 0x38
// ImageSpaceModifierInstanceForm::Function2a3670, TESImageSpaceModifier::Function2a6fb0, g_defaultAge, kUnsetAge, NiObject::unk08: GUESS(low)
#pragma once

#include <cstdint>

class NiAVObject;

class NiObject
{
public:
    virtual ~NiObject();

    // 08
    std::uint8_t unk08[8];
};

class ImageSpaceModifierInstance : public NiObject
{
public:
    // 10
    std::uint32_t unk10;
    // 14
    float strength;
    // 18
    NiAVObject* target;
    // 20
    float age;
    // 24
    std::uint32_t flags;
};
static_assert(sizeof(ImageSpaceModifierInstance) == 0x28, "instance base size");

class TESImageSpaceModifier
{
public:
    void Function2a6fb0(float a_age, float a_strength, NiAVObject* a_target);
};

extern float g_defaultAge;

class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
public:
    void Function2a3670();

    // 28
    TESImageSpaceModifier* imod;
    // 30
    std::uint64_t unk30;
    // 38
    float unk38;
};
