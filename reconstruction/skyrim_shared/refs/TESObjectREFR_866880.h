// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Character: EXE_RTTI
// TESObjectREFR::GetBoundMax, TESObjectREFR::GetScale, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetBoundMax returns its result through an out-parameter here, unlike the community's by-value declaration (see the comment at the declaration)
// TESObjectREFR::Function866880, Character::Function6859f0, AsCharacter866880, NiPoint3Stand866880, Slot00 and the other Slot placeholders: GUESS(low); the slot numbers only keep GetBoundMax in its vtable position
// NiPoint3Stand866880::x, NiPoint3Stand866880::y, NiPoint3Stand866880::z: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

struct NiPoint3Stand866880
{
    float x;
    float y;
    float z;
};

class TESObjectREFR
{
public:
    virtual void Slot00();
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
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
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
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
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
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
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
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    // Fills a_out with the bound's upper corner and returns a_out. The community header declares a
    // by-value return; this unit reads the corner through the returned pointer, as observed in the
    // function, so it declares the pointer-returning form.
    virtual NiPoint3Stand866880* GetBoundMax(NiPoint3Stand866880& a_out) const;

    // Scaled half height: a character answers from its cached length, anything else from its
    // bound. a_ref must not be null (only the character cast tolerates null).
    // CrashLogger lists a void member; it is static here because it tests its argument for null,
    // and it returns the computed float.
    static float Function866880(TESObjectREFR* a_ref);  // compared: 0x866880

    float GetScale() const;

    std::uint8_t unk08[0x12];
    // 1A
    std::uint8_t formType;
};

class Character : public TESObjectREFR
{
public:
    float Function6859f0();
};

// Form cast: the reference as a Character when its form type says so, else null (also for null).
inline Character* AsCharacter866880(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return nullptr;
    }
    return a_ref->formType == 0x3E ? static_cast<Character*>(a_ref) : nullptr;
}
