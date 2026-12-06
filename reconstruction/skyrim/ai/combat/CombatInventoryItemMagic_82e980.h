// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemMagic, CombatInventoryItem, CombatObject, NiRefObject: EXE_RTTI; class names and base order from the image RTTI
// CombatInventoryItemMagic::CalculateScore: CRASHLOGGER_PDB(59818@2026.10.24); the slot of this override was not determined, it is declared after the slots the listing uses
// CombatInventoryItemMagic::GetFloat06, CombatInventoryItemMagic::GetKind09, CombatInventoryItemMagic::GetEffect16, CombatInventoryItemMagic::Slot01 to CombatInventoryItemMagic::Slot15, ScoreSink82e980, ScoreSink82e980::Accept82eaf0, Effect82e980: GUESS(low)
#pragma once

#include <cstdint>

class Effect82e980;

class ScoreSink82e980
{
public:
    void Accept82eaf0(Effect82e980* a_effect, std::int32_t a_kind, float a_value);
};

class CombatInventoryItemMagic
{
public:
    virtual ~CombatInventoryItemMagic();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual float GetFloat06();
    virtual void Slot07();
    virtual void Slot08();
    virtual std::int32_t GetKind09();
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
    virtual Effect82e980* GetEffect16();
    virtual void CalculateScore(ScoreSink82e980* a_sink);
};
