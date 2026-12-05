// Source exposure: mixed (the pinned image listing; CrashLogger PDB name and size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterRestore::NotifyStartCast: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMagicCasterRestore: EXE_RTTI
// CombatMagicCasterRestore::Function8354c0, CombatMagicCasterRestore::head08, CombatMagicCasterRestore::spellData, CombatMagicCasterRestore::caster, CombatMagicCasterRestore::startValue, CombatMagicCasterRestore::accumulated, CombatTarget835150, SpellData835150, SpellData835150::head00, SpellData835150::costValue, CasterObject835150, CasterObject835150::Unk_00 to CasterObject835150::Unk_54, CasterObject835150::GetCasterState, g_startValue324430c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatTarget835150;

struct SpellData835150
{
    std::uint8_t head00[0x3C];
    float        costValue;
};

class CasterObject835150
{
public:
    virtual ~CasterObject835150();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual std::int32_t GetCasterState();
};

extern float g_startValue324430c;

class CombatMagicCasterRestore
{
public:
    virtual ~CombatMagicCasterRestore();

    void NotifyStartCast(CombatTarget835150* a_target);
    void Function8354c0(CombatTarget835150* a_target, float a_value);

    std::uint8_t        head08[0x10 - 0x08];
    SpellData835150*    spellData;
    CasterObject835150* caster;
    float               startValue;
    float               accumulated;
};
static_assert(offsetof(CombatMagicCasterRestore, spellData) == 0x10, "spell data offset");
static_assert(offsetof(CombatMagicCasterRestore, accumulated) == 0x24, "accumulated offset");
