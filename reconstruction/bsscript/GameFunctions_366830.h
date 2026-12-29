// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; offsets, constants and callees checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_a_o2.cpp:218
// Adapted bodies: GameFunctions::SetRelationshipRank, from Script::SetRelationshipRankFunction in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_a_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetRelationshipRank: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// FormType, FormType::ActorCharacter, TESObjectREFR::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the TESForm member at 0x1A
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// Actor, TESNPC, BGSRelationship, BGSRelationship::RELATIONSHIP_LEVEL, kLover, kAlly, kConfidant, kFriend, kAcquaintance, kRival, kFoe, kEnemy, kArchnemesis, BGSStoryEventManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Actor::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/GameFunctions_3659e0.h
// Actor::ClearCachedFactionFightReaction, BGSRelationship::NumericValueToRelationship, BGSRelationship::SetRelationshipLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSRelationship::GetRelationshipLevel, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSRelationshipChangeRankEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSStoryEventManager::AddEvent, a_event, a_index, a_npc1, a_npc2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Community source: BGSStoryEventManager::AddEvent adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 through the merged unit skyrim/papyrus/Keyword_a16010.h (the template wrapper over AddEvent_Impl; MIT, licence notice as in the SPDX line above)
// g_rankMap209a548, g_eventId20b3aa4: GUESS(low); named as in the merged unit bsscript/Actor_a02960.h: the script rank of every relationship level, and the index of the event type
// BGSRelationship::kLevelCount, BGSRelationshipChangeRankEvent::GetIndex, a_ref1, a_ref2, a_oldRank, a_newRank, a_level, a_rank, a_target, TESObjectREFR::unk00, BGSRelationshipChangeRankEvent::refHandle1, BGSRelationshipChangeRankEvent::refHandle2, BGSRelationshipChangeRankEvent::oldRank, BGSRelationshipChangeRankEvent::newRank, result, actor, target, rank, npc, targetNPC, newLevel, oldLevel: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class TESNPC;
class Actor;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESObjectREFR
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");

class Actor : public TESObjectREFR
{
public:
    TESNPC* GetActorBase();                                  // compared callee: 0x69dcd0
    void    ClearCachedFactionFightReaction(Actor* a_target);  // compared callee: 0x69d0d0
};

class BGSRelationship
{
public:
    enum RELATIONSHIP_LEVEL : std::int32_t
    {
        kLover = 0,
        kAlly = 1,
        kConfidant = 2,
        kFriend = 3,
        kAcquaintance = 4,
        kRival = 5,
        kFoe = 6,
        kEnemy = 7,
        kArchnemesis = 8
    };

    // The number of relationship levels.
    static constexpr std::int32_t kLevelCount = kArchnemesis + 1;

    static RELATIONSHIP_LEVEL NumericValueToRelationship(std::int32_t a_rank);                                   // compared callee: 0x3a4ba0
    static RELATIONSHIP_LEVEL GetRelationshipLevel(TESNPC* a_npc1, TESNPC* a_npc2);                              // compared callee: 0x3a4e00
    static BGSRelationship*   SetRelationshipLevel(TESNPC* a_npc1, TESNPC* a_npc2, RELATIONSHIP_LEVEL a_level);  // compared callee: 0x3a4c00
};

extern const std::int32_t g_rankMap209a548[];
extern std::uint32_t      g_eventId20b3aa4;

// The story event sent when the relationship rank of two actors changes.
class BGSRelationshipChangeRankEvent
{
public:
    // Records the two references and the old and new rank; callee at 0x530990, declared only.
    BGSRelationshipChangeRankEvent(TESObjectREFR* a_ref1, TESObjectREFR* a_ref2, std::int32_t a_oldRank, std::int32_t a_newRank);

    // The index the story manager knows this event type by.
    static std::uint32_t GetIndex() { return g_eventId20b3aa4; }

    std::uint32_t refHandle1;  // 00
    std::uint32_t refHandle2;  // 04
    std::int32_t  oldRank;     // 08
    std::int32_t  newRank;     // 0C
};
static_assert(sizeof(BGSRelationshipChangeRankEvent) == 0x10, "BGSRelationshipChangeRankEvent size");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // compared callee: 0x36dc90

    // Queues an event with the story manager and returns its event id.
    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // compared callee: 0x5339b0
};

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetRelationshipRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);
};
