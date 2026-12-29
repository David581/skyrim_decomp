// Source exposure: mixed (this project's unit for 0x21b020; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PlacedForm_21a350, WeaponForm_21a350, FirstPersonModel_21a350, Wearer_21a350, BipedAnim_21a350, g_player_21a350, g_weaponSlots_21a350: GUESS(low) STANDIN
// kWeapon, kNoType, PutWeapon, GetBiped, Slot<number>, unk<offset>, weaponType, firstPersonModel, a_weapon, a_useShieldSlot, a_firstPerson: GUESS(low)
// BipedAnim, BSTSmartPointer, TESForm, TESFullName, TESModel, FormType, formType, ReferencePtr, GetShieldObjectSlot, RefreshPart, objects, item, part, partClone, actorRef, g_bipedRefreshBlocked31df320: from the included headers, labelled there
// The merged bsscript/TESNPC_3c43b0.h declares this address as a free function of an untyped object. It is a member here, as the merged BipedAnim_21b020::PutLight is: the first argument is the biped whose parts it changes.
#pragma once

#include "skyrim_shared/actors/BipedAnim_21b5a0.h"

#include <cstddef>
#include <cstdint>

// The form of an object that can be placed. A partial view.
class PlacedForm_21a350 : public TESForm
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// What the player sees of a weapon in the own hands. A partial view.
class FirstPersonModel_21a350 :
    public PlacedForm_21a350,  // 00
    public TESModel            // 30
{
};

// A weapon. A partial view.
class WeaponForm_21a350 :
    public PlacedForm_21a350,  // 00
    public TESFullName,        // 30
    public TESModel            // 40
{
public:
    // guess: the form type of a weapon; the merged enum has no name for it.
    static constexpr FormType kWeapon = static_cast<FormType>(0x29);
    // guess: a weapon without a type.
    static constexpr std::int8_t kNoType = -1;

    std::uint8_t             unk68[0x135];      // 068
    std::int8_t              weaponType;        // 19D
    std::uint8_t             unk19E[0x62];      // 19E
    FirstPersonModel_21a350* firstPersonModel;  // 200
};
static_assert(offsetof(WeaponForm_21a350, weaponType) == 0x19D, "WeaponForm_21a350::weaponType offset");
static_assert(offsetof(WeaponForm_21a350, firstPersonModel) == 0x200, "WeaponForm_21a350::firstPersonModel offset");

// The player. Only the slot of the body is known.
class Wearer_21a350
{
public:
    virtual void Slot00();  // 00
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
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped(bool a_firstPerson);  // 7E
};

class BipedAnim_21a350 : public BipedAnim
{
public:
    void PutWeapon(WeaponForm_21a350* a_weapon, bool a_useShieldSlot);  // compared: 0x21a350
};

extern Wearer_21a350* g_player_21a350;  // external: 0x3230778

// The slot of each type of weapon.
extern const std::int32_t g_weaponSlots_21a350[];  // external: 0x207b1b0
