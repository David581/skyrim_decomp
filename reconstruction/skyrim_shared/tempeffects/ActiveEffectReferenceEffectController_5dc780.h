// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActiveEffectReferenceEffectController: EXE_RTTI
// ActiveEffectReferenceEffectController::GetUseSourcePosition: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectOwnerStand, RefrFormStand, EffectShaderStand, ControllerHostStand, Slot03, Slot85, Matches5bc830, owner, host, unk00, unk38, formType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RefrFormStand
{
public:
    virtual ~RefrFormStand();

    std::uint8_t unk08[0x1A - 0x08];
    std::uint8_t formType;
};

class ControllerHostStand
{
public:
    virtual ~ControllerHostStand();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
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
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual std::uint32_t Slot85();
};

class ActiveEffectOwnerStand
{
public:
    virtual ~ActiveEffectOwnerStand();
    virtual void Slot01();
    virtual void Slot02();
    virtual RefrFormStand* Slot03();
    bool Matches5bc830(RefrFormStand* form);

    std::uint8_t unk08[0x38 - 0x08];
    void* unk38;
    ControllerHostStand* host;
};
static_assert(offsetof(ActiveEffectOwnerStand, host) == 0x40, "host sits at 0x40");

class ActiveEffectReferenceEffectController
{
public:
    bool GetUseSourcePosition();

    std::uint64_t unk00;
    ActiveEffectOwnerStand* owner;
};
