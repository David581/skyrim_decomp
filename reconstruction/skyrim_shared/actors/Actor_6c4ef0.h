// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_6c4ef0, TESObjectREFR_6c4ef0, MagicTarget_6c4ef0, ActorValueOwner_6c4ef0, ActorBase_6c4ef0, AVStorage_6c4ef0, AVInfo_6c4ef0, AVList_6c4ef0, SaveLoadGame_6c4ef0: GUESS(low) STANDIN
// GetBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Find, Set, Func4434D0, Func4435B0, g_avList, g_player, g_saveLoadGame, baseForm, avOwner, avStorage, entries, flags60, flags340, unk00, unk08, unk48, unkC0, vslot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner_6c4ef0
{
public:
    virtual void  vslot00();
    virtual float GetBaseActorValue(std::int32_t a_av);  // 01 (0x08)

    bool  Func4435B0(std::int32_t a_av, float* a_out);
};
static_assert(sizeof(ActorValueOwner_6c4ef0) == 0x08, "ActorValueOwner_6c4ef0 size");

struct ActorBase_6c4ef0
{
    std::uint8_t           unk00[232];  // 00
    ActorValueOwner_6c4ef0 avOwner;      // E8
};
static_assert(offsetof(ActorBase_6c4ef0, avOwner) == 0xE8, "avOwner offset");

class TESObjectREFR_6c4ef0
{
public:
    virtual ~TESObjectREFR_6c4ef0();

    std::uint8_t      unk08[56];  // 08
    ActorBase_6c4ef0* baseForm;     // 40
    std::uint8_t      unk48[88];  // 48
};
static_assert(offsetof(TESObjectREFR_6c4ef0, baseForm) == 0x40, "baseForm offset");
static_assert(sizeof(TESObjectREFR_6c4ef0) == 0xA0, "TESObjectREFR_6c4ef0 size");

class MagicTarget_6c4ef0
{
public:
    virtual ~MagicTarget_6c4ef0();

    std::uint8_t unk08[16];  // 08
};
static_assert(sizeof(MagicTarget_6c4ef0) == 0x18, "MagicTarget_6c4ef0 size");

struct AVStorage_6c4ef0
{
    bool Find(std::int32_t a_av, float* a_out);
    void Set(std::int32_t a_av, float a_value);
};

struct AVInfo_6c4ef0
{
    std::uint8_t  unk00[96];  // 00
    std::uint32_t flags60;      // 60
};
static_assert(offsetof(AVInfo_6c4ef0, flags60) == 0x60, "flags60 offset");

struct AVList_6c4ef0
{
    std::uint8_t   unk00[8];   // 00
    AVInfo_6c4ef0* entries[164];  // 08
};
static_assert(offsetof(AVList_6c4ef0, entries) == 0x08, "entries offset");

struct SaveLoadGame_6c4ef0
{
    std::uint8_t  unk00[832];  // 000
    std::uint32_t flags340;      // 340
};
static_assert(offsetof(SaveLoadGame_6c4ef0, flags340) == 0x340, "flags340 offset");

class Actor_6c4ef0;

bool Func4434D0(std::int32_t a_av, float* a_out);

extern AVList_6c4ef0*       g_avList;
extern Actor_6c4ef0*        g_player;
extern SaveLoadGame_6c4ef0* g_saveLoadGame;

class Actor_6c4ef0 :
    public TESObjectREFR_6c4ef0,
    public MagicTarget_6c4ef0,
    public ActorValueOwner_6c4ef0
{
public:
    float GetBaseActorValue(std::int32_t a_av) override;

    std::uint8_t     unkC0[328];  // 0C0
    AVStorage_6c4ef0 avStorage;     // 208
};
static_assert(offsetof(Actor_6c4ef0, avStorage) == 0x208, "avStorage offset");
