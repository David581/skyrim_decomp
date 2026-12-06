// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, Actor, NiAVObject, Calendar, ExtraDataList, TESObjectREFR: EXE_RTTI
// NiAVObject::CountActiveRigidBodiesRecursive, Calendar::GetHour: CRASHLOGGER_PDB(59818@2026.10.24)
// extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::RefreshHavokState6f5ec0, Actor::Get3DNode2ebce0, Actor::Function6a1170, Actor::Function1e5f50, Actor::Slot65, ExtraDataList::Function161fb0, Calendar::GetTimeRate646160, g_calendar21a05d0, HourGap6f5ec0, IsWithinRate6f5ec0, lastCheckHour48, actor, owner, stamp, hour, root, recursive, activeOnly, enable, recentlyDone, gap00, gap08, gap18: GUESS(low)
// Slot00 to Slot64: GUESS(low); placeholders for the virtual slots before the one this unit calls
// high: GUESS(low); the community header declares a pointer at this offset in AIProcess, the community name of this class
#pragma once

#include <cstdint>

class NiAVObject
{
public:
    static std::uint8_t CountActiveRigidBodiesRecursive(NiAVObject* root, bool recursive, bool activeOnly);
};

class ExtraDataList
{
public:
    void Function161fb0(class Actor* owner);
};

class Actor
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

    NiAVObject* Get3DNode2ebce0();
    void Function6a1170();
    void Function1e5f50(bool enable);

    std::uint8_t gap08[0x68];
    // 0x70
    ExtraDataList extraList;
};

class Calendar
{
public:
    float GetHour() const;
    float GetTimeRate646160() const;
};

extern Calendar* g_calendar21a05d0;

// the gap between the current hour of day and the stamp as this code computes it: hour minus stamp,
// or stamp plus 23 minus hour when the stamp is later in the day (not a true elapsed time past midnight)
inline float HourGap6f5ec0(float stamp)
{
    const float hour = g_calendar21a05d0->GetHour();
    return hour < stamp ? stamp + 23.0f - hour : hour - stamp;
}

// true while that gap is below the time rate times 0.0005
inline bool IsWithinRate6f5ec0(float stamp)
{
    return HourGap6f5ec0(stamp) < g_calendar21a05d0->GetTimeRate646160() * 0.0005f;
}

class ActorProcess
{
public:
    // Refreshes the actor's physics state, unless it has active bodies and the hour gap test passes.
    void RefreshHavokState6f5ec0(Actor* actor);

    std::uint8_t gap00[0x10];
    // 0x10
    void* high;
    std::uint8_t gap18[0x30];
    // 0x48
    float lastCheckHour48;
};
