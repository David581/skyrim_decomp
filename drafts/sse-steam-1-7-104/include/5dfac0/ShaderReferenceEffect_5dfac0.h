// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ShaderReferenceEffect, ReferenceEffect, ReferenceEffectController, NiAVObject: EXE_RTTI
// ShaderReferenceEffect::GetAttachRoot, ShaderReferenceEffect::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffectController::GetAttachRoot, ReferenceEffect::controller, ReferenceEffect::GetDefaultAttachRoot, ReferenceEffect::unk08, ShaderReferenceEffect::unk38, ReferenceEffectController::Unk_*: GUESS(low)
#pragma once

#include <cstdint>

class NiAVObject;

class ReferenceEffectController
{
public:
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04();
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E();
    virtual NiAVObject* GetAttachRoot();  // 0F
};

class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();

    NiAVObject* GetDefaultAttachRoot();

    // 08
    std::uint8_t unk08[0x28];
    // 30
    ReferenceEffectController* controller;
};

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    NiAVObject* GetAttachRoot();

    // 38
    std::uint8_t unk38[0xf8];
    // 130
    std::uint32_t flags;
    // 134
    std::uint32_t pushCount;
};
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "shader effect size");
