// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect: EXE_RTTI
// ReferenceEffect::InitializeTransientHitEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffect::SetInterfaceEffect, ReferenceEffect::Init, ReferenceEffect::lifetime, ReferenceEffect::finished, ReferenceEffect::ownController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect::Slot01 to ReferenceEffect::Slot35, ReferenceEffect::unk08, ReferenceEffect::unk14, EffectManager219e570, EffectManager219e570::Register, g_effectManager219e570, a_lifetime, a_interfaceFlag, a_effect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ReferenceEffect;

class EffectManager219e570
{
public:
    void Register(ReferenceEffect* a_effect);
};

extern EffectManager219e570* g_effectManager219e570;

class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void SetInterfaceEffect(bool a_interfaceFlag);
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual bool Init();

    // Stores the lifetime, marks the controller as owned and either registers the effect or destroys it.
    void InitializeTransientHitEffect(float a_lifetime, bool a_interfaceFlag);

    std::uint8_t unk08[0x8];
    float        lifetime;
    std::uint8_t unk14[0x2C];
    bool         finished;
    bool         ownController;
};
static_assert(offsetof(ReferenceEffect, lifetime) == 0x10, "lifetime position");
static_assert(offsetof(ReferenceEffect, ownController) == 0x41, "ownController position");
