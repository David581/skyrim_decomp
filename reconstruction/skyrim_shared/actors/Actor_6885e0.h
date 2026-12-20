// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WillIntimidateSucceed, ActorValueOwner, PlayerCharacter, BGSEntryPoint, HandleEntryPoint, TESActorBaseData, GetLevel, TESAIForm: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValue, OBJ_REFR, data, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6885e0, TESNPC_6885e0, Function1dead0, actorBaseData, aiForm, actorValueOwner, singleton, g_float17e2820, g_fIntimidateSpeechcraftCurve, g_fIntimidateConfidenceMult0 to g_fIntimidateConfidenceMult4, gap00, gap38, gap48: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner_6885e0
{
public:
    virtual ~ActorValueOwner_6885e0();
    virtual float GetActorValue(std::int32_t a_av);
};

class TESActorBaseData
{
public:
    std::uint16_t GetLevel();

    std::uint64_t gap00;
};

class TESAIForm
{
public:
    std::uint8_t Function1dead0();

    std::uint64_t gap00;
};

class TESNPC_6885e0
{
public:
    std::uint64_t gap00[6];
    TESActorBaseData actorBaseData;
    std::uint64_t gap38[15];
    TESAIForm aiForm;
};

static_assert(offsetof(TESNPC_6885e0, actorBaseData) == 0x30, "TESNPC_6885e0::actorBaseData offset");
static_assert(offsetof(TESNPC_6885e0, aiForm) == 0xB0, "TESNPC_6885e0::aiForm offset");

struct OBJ_REFR_6885e0
{
    TESNPC_6885e0* objectReference;
};

class Actor_6885e0
{
public:
    bool WillIntimidateSucceed();

    std::uint64_t gap00[8];
    OBJ_REFR_6885e0 data;
    std::uint64_t gap48[14];
    ActorValueOwner_6885e0 actorValueOwner;
};

static_assert(offsetof(Actor_6885e0, data) == 0x40, "Actor_6885e0::data offset");
static_assert(offsetof(Actor_6885e0, actorValueOwner) == 0xB8, "Actor_6885e0::actorValueOwner offset");

class PlayerCharacter_6885e0 : public Actor_6885e0
{
public:
    static PlayerCharacter_6885e0* singleton;
};

class BGSEntryPoint_6885e0
{
public:
    static void HandleEntryPoint(std::uint32_t a_entryPoint, PlayerCharacter_6885e0* a_player, Actor_6885e0* a_target, float* a_value);
};

extern const float g_float17e2820;
extern const float g_fIntimidateSpeechcraftCurve;
extern const float g_fIntimidateConfidenceMult0;
extern const float g_fIntimidateConfidenceMult1;
extern const float g_fIntimidateConfidenceMult2;
extern const float g_fIntimidateConfidenceMult3;
extern const float g_fIntimidateConfidenceMult4;
