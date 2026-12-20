// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonPlacementEffect, SummonPlacementEffect::Update: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x28 of BSTempEffect, as in the merged header skyrim_shared/tempeffects/ReferenceEffect_5db4e0.h
// SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::UpdateAnimationGraphManager, a_updateData, BSAnimationUpdateData, BSAnimationUpdateData::deltaTime, BSAnimationUpdateData::refr, BSAnimationUpdateData::optionalEyePosition, BSAnimationUpdateData::updateFunctor, BSAnimationUpdateData::flags, BSAnimationUpdateData::unk2A, BSAnimationUpdateData::unk2B, BSAnimationUpdateData::unk2C, BSAnimationUpdateData::unk2D, BSAnimationUpdateData::unk2E, BSAnimationUpdateData::unk2F, NiPoint3, IPostAnimationChannelUpdateFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the holder sits at 0x48 of RE/S/SummonPlacementEffect.h and the update data follows RE/B/BSAnimationUpdateData.h
// BSAnimationUpdateData::unkFunctionPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name and offset from RE/B/BSAnimationUpdateData.h; typing it as a function pointer is a guess, where CommonLibSSE-NG declares void*
// SummonPlacementEffect::Function5e4ee0, SummonPlacementEffect::kLifetimeGrace, SimpleAnimationGraphManagerHolder::unk08: GUESS(low)
// ReferenceEffect, BSTempEffect, TESObjectREFR, RefPtr17ebe0: from the merged header skyrim_shared/tempeffects/ReferenceEffect_5db4e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReferenceEffect_5db4e0.h"

struct NiPoint3;
class IPostAnimationChannelUpdateFunctor;

struct BSAnimationUpdateData
{
    float                               deltaTime;            // 00
    void                                (*unkFunctionPtr)();  // 08; typed as a function pointer, which its name suggests
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28
    bool                                unk2A;                // 2A
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
    bool                                unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_updateData);  // compared callee: 0x553fc0
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder
{
public:
    // Extra time, in seconds, the effect may outlive its lifetime.
    static constexpr float kLifetimeGrace = 2.0f;

    bool Update(float a_arg1) override;  // 28

    bool Function5e4ee0();  // compared callee: 0x5e4ee0
};
