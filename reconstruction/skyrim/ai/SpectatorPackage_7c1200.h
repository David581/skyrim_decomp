// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; merged units; the pinned image listing).
// Code origin: declarations; the member layout is that of the merged skyrim/ai/SpectatorPackage_7c08a0.h, offsets checked in the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SpectatorThreatInfo::GetTarget from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_f4.cpp:510 SpectatorThreatInfo::GetTarget
// SpectatorPackage: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI STANDIN; declared again because the merged SpectatorPackage_7c08a0.h, SpectatorPackage_7c1f40.h and SpectatorPackage_7c2210.h bring a TESPackage, NiPoint3, NiPointer or handle class that differs from the one of skyrim/ai/Actor.h
// SpectatorThreatInfo, MakeCombatComment, GetTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastPathRequestTime, timer, conversationTimer, eventRadius, completed, eventCenter, threatInfoList, debugGeometry: GUESS(low); the names of the merged SpectatorPackage_7c08a0.h
// source, target, unk08, unk48: GUESS(low); Fallout 4 has hSource and hTarget
// DIALOGUE_TYPE, kMiscellaneous: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the value used here
// DIALOGUE_SUBTYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kObserveCombat: CRASHLOGGER_PDB(59818@2026.10.24); only the value used here
// fAISocialchanceForConversation, fAISpectatorCommentTimer: OBSERVED; the setting names that the image registers with them
// g_frameTime3275608, unknownLocationConstant1b5be28: GUESS(low); the names of the merged skyrim/ai/ActorUpdater_7839c0.h and bsmain/TES_1a2050.h
// kNoLimit, kPercent: GUESS(low)
// Names from the included headers, labelled there: Generator_ce4400, Functionce44e0 (unmapped/support/FreeFunction_1b53a0.h); Actor, AIProcess, TESPackage, Setting, NiPoint3, NiAVObject (skyrim/ai/Actor.h); ActorHandle, ActorHandles, ActorRefPtr (skyrim/ai/BSPointerHandleManagerInterface.h); BSTArray, BSTArrayHeapAllocator (bscore/BSTArray_ce0a20.h); NiPointer (gamebryo/nimain/NiPointer.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_1b53a0.h"
#include "skyrim/ai/Actor.h"

// The kind of dialogue a line belongs to.
enum class DIALOGUE_TYPE : std::uint32_t
{
    kMiscellaneous = 7
};

// The part of the kind: what the line is said about.
enum class DIALOGUE_SUBTYPE : std::uint32_t
{
    kObserveCombat = 75
};

extern const float unknownLocationConstant1b5be28;  // external: 0x1b5be28, the number one
extern float       g_frameTime3275608;              // external: 0x3275608, the seconds of the current frame

extern Setting fAISocialchanceForConversation;  // external: 0x209f8b8, a chance in percent
extern Setting fAISpectatorCommentTimer;        // external: 0x209f9f0, the seconds between two comments

// One pair of fighters that the package watches.
struct SpectatorThreatInfo
{
    // The one who is attacked.
    ActorHandle GetTarget() const { return target; }

    ActorHandle  source;       // 00
    ActorHandle  target;       // 04
    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(SpectatorThreatInfo) == 0x40, "SpectatorThreatInfo size");

// Makes an actor stand and watch a fight.
class SpectatorPackage : public TESPackage
{
public:
    void MakeCombatComment(Actor* a_actor, bool a_flag);  // compared: 0x7c1200

    std::uint32_t                                        unk48[38];            // 48, the rest of TESPackage
    std::uint32_t                                        lastPathRequestTime;  // E0
    float                                                timer;                // E4
    float                                                conversationTimer;    // E8
    float                                                eventRadius;          // EC
    bool                                                 completed;            // F0
    NiPoint3                                             eventCenter;          // F4
    BSTArray<SpectatorThreatInfo, BSTArrayHeapAllocator> threatInfoList;       // 100
    NiPointer<NiAVObject>                                debugGeometry;        // 118
};
static_assert(offsetof(SpectatorPackage, conversationTimer) == 0xE8, "SpectatorPackage::conversationTimer offset");
static_assert(offsetof(SpectatorPackage, threatInfoList) == 0x100, "SpectatorPackage::threatInfoList offset");
static_assert(sizeof(SpectatorPackage) == 0x120, "SpectatorPackage size");
