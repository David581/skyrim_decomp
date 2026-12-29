// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after the unit was written; CC0-1.0)
// Actor, MagicTarget, MagicTarget::IsInvulnerable, AIProcess, TESForm, TESObjectWEAP, InventoryEntryData, InventoryEntryData::object, ActorState2, WEAPON_STATE, kSheathed, kWantToDraw, kDrawing, kDrawn, kWantToSheathe, kSheathing, weaponState, currentProcess, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// boolFlags, kEssential, kCantDrop, Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kEssential is written as a bit number here
// AIProcess::GetCurrentWeapon, a_leftHand: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// InventoryEntryData::IsQuestObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TestBit, IsSafeFromTheft, a_flags, Function68b6b0, Slot00 to Slot03, a_bit, bits, stateBits, weaponFlags, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    Weapon = 0x29
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectWEAP : public TESForm
{
public:
    enum Flag2 : std::uint16_t
    {
        kCantDrop = 1 << 3
    };

    std::uint8_t  unk1B[0x183];  // 01B
    std::uint16_t weaponFlags;   // 19E
};
static_assert(offsetof(TESObjectWEAP, weaponFlags) == 0x19E, "TESObjectWEAP::weaponFlags offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class InventoryEntryData
{
public:
    bool IsQuestObject() const;  // callee at 0x228e90, declared only

    TESForm* object;  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class AIProcess
{
public:
    InventoryEntryData* GetCurrentWeapon(bool a_leftHand);  // callee at 0x720660, declared only
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class MagicTarget
{
public:
    virtual void Slot00();          // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual bool IsInvulnerable();  // 04
};

enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0,
    kWantToDraw = 1,
    kDrawing = 2,
    kDrawn = 3,
    kWantToSheathe = 4,
    kSheathing = 5
};

struct ActorState2
{
    std::uint32_t stateBits : 5;     // 0:00
    WEAPON_STATE  weaponState : 3;   // 0:05
    std::uint32_t stateBits8 : 24;   // 0:08
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

// Tells whether one bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class Actor
{
public:
    static constexpr std::uint32_t kEssential = 18;

    InventoryEntryData* Function68b6b0();  // compared: 0x68b6b0

    // Tells whether nothing may be taken from the actor by force: it is invulnerable or essential.
    bool IsSafeFromTheft()
    {
        bool result = magicTarget.IsInvulnerable();
        if (!result) {
            result = TestBit(boolFlags, kEssential);
        }
        return result;
    }

    std::uint8_t unk000[0xA0];    // 000
    MagicTarget  magicTarget;     // 0A0
    std::uint8_t unk0A8[0x24];    // 0A8
    ActorState2  actorState2;     // 0CC
    std::uint8_t unk0D0[0x28];    // 0D0
    AIProcess*   currentProcess;  // 0F8
    std::uint8_t unk100[0x104];   // 100
    std::uint32_t boolFlags;      // 204
};
static_assert(offsetof(Actor, magicTarget) == 0xA0, "Actor::magicTarget offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
