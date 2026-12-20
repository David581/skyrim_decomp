// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetBribeAmount, BGSEntryPoint, HandleEntryPoint, TESActorBaseData, GetLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValue, data, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_688470, PlayerCharacter_688470, ActorValueOwner_688470, TESNPC_688470, OBJ_REFR_688470, BGSEntryPoint_688470, actorBaseData, actorValueOwner, singleton, g_fBribeMoralityMult, g_fBribeNPCLevelMult, g_fBribeSpeechcraftMult, g_fBribeCurve, g_fBribeScale, g_float1b5bf14, gap00, gap48: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner_688470
{
public:
    virtual ~ActorValueOwner_688470();
    virtual float GetActorValue(std::int32_t a_av);
};

class TESActorBaseData_688470
{
public:
    std::uint16_t GetLevel();

    std::uint64_t gap00;
};

class TESNPC_688470
{
public:
    std::uint64_t gap00[6];
    TESActorBaseData_688470 actorBaseData;
};

static_assert(offsetof(TESNPC_688470, actorBaseData) == 0x30, "TESNPC_688470::actorBaseData offset");

struct OBJ_REFR_688470
{
    TESNPC_688470* objectReference;
};

class Actor_688470
{
public:
    std::uint32_t GetBribeAmount();

    std::uint64_t gap00[8];
    OBJ_REFR_688470 data;
    std::uint64_t gap48[14];
    ActorValueOwner_688470 actorValueOwner;
};

static_assert(offsetof(Actor_688470, data) == 0x40, "Actor_688470::data offset");
static_assert(offsetof(Actor_688470, actorValueOwner) == 0xB8, "Actor_688470::actorValueOwner offset");

class PlayerCharacter_688470 : public Actor_688470
{
public:
    static PlayerCharacter_688470* singleton;
};

class BGSEntryPoint_688470
{
public:
    static void HandleEntryPoint(std::uint32_t a_entryPoint, PlayerCharacter_688470* a_player, Actor_688470* a_target, float* a_value);
};

extern float g_fBribeMoralityMult;
extern float g_fBribeNPCLevelMult;
extern float g_fBribeSpeechcraftMult;
extern float g_fBribeCurve;
extern float g_fBribeScale;
extern const float g_float1b5bf14;
