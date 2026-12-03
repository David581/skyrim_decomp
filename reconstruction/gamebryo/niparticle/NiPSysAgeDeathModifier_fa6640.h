// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAgeDeathModifier, NiPSysModifier, NiPSysSpawnModifier: EXE_RTTI
// NiObject, NiObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier::IsEqual, name, order, target, active: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::Slot01 through Slot1B, refCount, pad0C, pad1C, pad29, spawnOnDeath, pad31, spawnModifier: GUESS(low)
#pragma once

#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C

    volatile std::uint32_t refCount;  // 08
    std::uint32_t          pad0C;     // 0C
};

class NiParticleSystem;

class NiPSysModifier : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    const char*       name;     // 10
    std::uint32_t     order;    // 18
    std::uint32_t     pad1C;    // 1C
    NiParticleSystem* target;   // 20
    bool              active;   // 28
    std::uint8_t      pad29[7];  // 29
};

class NiPSysSpawnModifier;

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xfa6640

    bool                 spawnOnDeath;   // 30
    std::uint8_t         pad31[7];       // 31
    NiPSysSpawnModifier* spawnModifier;  // 38
};

// Only its NiObject interface is used here.
class NiPSysSpawnModifier : public NiObject
{
};
