// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectParticle, BSTempEffect, NiAVObject, NiNode: EXE_RTTI
// BSTempEffectParticle::Detach, BSTempEffectParticle::particleObject, NiNode::UpdateAddonNodeVisibility, NiAVObject::parent: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 03
// NiNode::Slot38, NiAVObject::Unk_*, BSTempEffect::unk08, NiAVObject::unk08: GUESS(low)
#pragma once

#include <cstdint>

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void Unk_01(); virtual void Unk_02();
    virtual NiNode* AsNode();  // 03
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08();
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D();
    virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C();
    virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21();
    virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26();
    virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B();
    virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35();
    virtual void Unk_36(); virtual void Unk_37();

    // 08
    std::uint8_t unk08[0x28];
    // 30
    NiNode* parent;
};

class NiNode : public NiAVObject
{
public:
    virtual void Slot38();

    void UpdateAddonNodeVisibility();
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();

    // 08
    std::uint8_t unk08[0x28];
};
static_assert(sizeof(BSTempEffect) == 0x30, "temp effect base size");

class BSTempEffectParticle : public BSTempEffect
{
public:
    void Detach();

    // 30
    NiAVObject* particleObject;
};
