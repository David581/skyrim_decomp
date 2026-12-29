// Source exposure: mixed (community declarations; Fallout 4 sibling names through the merged DisguiseEffect_5c5d70.h; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DisguiseEffect, DisguiseEffect::DetectionChecker, DetectionCollector: EXE_RTTI
// MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the callee this unit reaches
// DisguiseEffect::target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of its base ActiveEffect there
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// KnowledgeArray, uiCount, uiFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged DisguiseEffect_5c5d70.h, whose headers do not go together with CommandEffect_5c4b10.h
// ActorKnowledge: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorHandle, DetectionChecker::effect, DetectionChecker::actor, DisguiseEffect::unk00, DetectionCollector::refCount, DetectionCollector::unk0C, KnowledgeArray6150, KnowledgeArray6150::data, KnowledgeArray6150::capacity, KnowledgeArray6150::unk0C, KnowledgeArray6150::size, KnowledgeArray6150::unk14, a_effect, a_flags, a_actor: GUESS(low)
// Actor, ActorHandle, CreateRefHandle, kNullHandle, refCountAndFlags: declared in the included CommandEffect_5c4b10.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "CommandEffect_5c4b10.h"

// The handle of an actor; an actor nothing holds a reference to has none.
inline std::uint32_t GetActorHandle(Actor* a_actor)
{
    if (a_actor && (a_actor->refCountAndFlags & 0x3FF) == 0) {
        return kNullHandle;
    }
    ActorHandle handle;
    CreateRefHandle(&handle, a_actor);
    return handle.nativeHandle;
}

class MagicTarget
{
public:
    Actor* GetOwnerActor() const;  // callee at 0x5d26e0
};

class ActorKnowledge;

// An engine array (BSTArray) of what actors know.
struct KnowledgeArray6150
{
    ActorKnowledge** data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    std::uint32_t    size;      // 10
    std::uint32_t    unk14;     // 14
};
static_assert(sizeof(KnowledgeArray6150) == 0x18, "KnowledgeArray6150 size");

// Collects what the detection of an actor finds.
class DetectionCollector
{
public:
    explicit DetectionCollector(std::uint32_t a_flags);  // callee at 0x7c4d10
    virtual ~DetectionCollector();                       // 00

    std::uint32_t      refCount;        // 08
    std::uint32_t      unk0C;           // 0C
    KnowledgeArray6150 KnowledgeArray;  // 10
    std::uint32_t      uiCount;         // 28
    std::uint32_t      uiFlags;         // 2C
};
static_assert(sizeof(DetectionCollector) == 0x30, "DetectionCollector size");

class DisguiseEffect
{
public:
    // Watches who detects the disguised actor.
    class DetectionChecker : public DetectionCollector
    {
    public:
        explicit DetectionChecker(DisguiseEffect* a_effect);  // compared: 0x5c6150
        ~DetectionChecker() override;

        DisguiseEffect* effect;  // 30
        std::uint32_t   actor;   // 38
    };

    std::uint8_t unk00[0x50];  // 00
    MagicTarget* target;       // 50
};
static_assert(offsetof(DisguiseEffect::DetectionChecker, actor) == 0x38, "DetectionChecker::actor offset");
static_assert(offsetof(DisguiseEffect, target) == 0x50, "DisguiseEffect::target offset");
