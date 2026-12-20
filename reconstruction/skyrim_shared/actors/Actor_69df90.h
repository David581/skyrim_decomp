// Source exposure: mixed (community declarations, sibling source names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESNPC, TESFaction, TESActorBaseData, ExtraDataList, ExtraFactionChanges, AIProcess: EXE_RTTI
// Actor::RemoveFromFaction, TESNPC::crimeFaction, ExtraFactionChanges::crimeFaction, Actor::currentProcess, AIProcess::cachedValues, CachedValues::flags, TESObjectREFR::extraList, TESObjectREFR::data, OBJ_REFR::objectReference, TESForm::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraFactionChanges::RemoveFaction: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESActorBaseData::actorBaseFlags, TESActorBaseData::AddFaction, ExtraDataList::AddFactionChanges, Actor::UpdateFactionsA, Actor::UpdateFactionsB, CachedValues, actorBaseData, TestBit, Slot00 to Slot09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction;

// Tests whether the specified bit index is set in a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESActorBaseData
{
public:
    void AddFaction(TESFaction* a_faction, std::int8_t a_rank);  // callee at 0x1dd700

    std::uint8_t  unk00[8];      // 00
    std::uint32_t actorBaseFlags;  // 08
};
static_assert(offsetof(TESActorBaseData, actorBaseFlags) == 0x08, "TESActorBaseData::actorBaseFlags offset");

class TESNPC
{
public:
    std::uint8_t     unk00[48];    // 000
    TESActorBaseData actorBaseData;  // 030
    std::uint8_t     unk3C[500];   // 03C
    TESFaction*      crimeFaction;   // 230
};
static_assert(offsetof(TESNPC, actorBaseData) == 0x30, "TESNPC::actorBaseData offset");
static_assert(offsetof(TESNPC, crimeFaction) == 0x230, "TESNPC::crimeFaction offset");

class ExtraFactionChanges
{
public:
    void RemoveFaction(TESFaction* a_faction);  // callee at 0x1857d0

    std::uint8_t unk00[40];   // 00
    TESFaction*  crimeFaction;  // 28
};
static_assert(offsetof(ExtraFactionChanges, crimeFaction) == 0x28, "ExtraFactionChanges::crimeFaction offset");

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();  // callee at 0x171100
    void                 AddFactionChanges();  // callee at 0x170f10

    std::uint8_t unk00[24];  // 00
};

struct CachedValues
{
    std::uint8_t  unk00[44];  // 00
    std::uint32_t flags;        // 2C
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues::flags offset");

class AIProcess
{
public:
    std::uint8_t  unk00[80];   // 00
    CachedValues* cachedValues;  // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");

struct OBJ_REFR
{
    TESNPC* objectReference;  // 00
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
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A

    void UpdateFactionsA(bool a_flag);               // callee at 0x69cf00
    void UpdateFactionsB();                          // callee at 0x6acc90
    void RemoveFromFaction(TESFaction* a_faction);   // compared: 0x69df90

    std::uint8_t  unk08[56];     // 08
    OBJ_REFR      data;            // 40
    std::uint8_t  unk48[40];     // 48
    ExtraDataList extraList;       // 70
    std::uint8_t  unk88[112];     // 88
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, data) == 0x40, "Actor::data offset");
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
