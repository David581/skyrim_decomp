// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskQueueInterface, Actor, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::QueueNodeAttach, TaskQueueInterface::QueueNodeDetach: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::QueueUpdateDestructibleObject, TaskQueueInterface::QueueAddRipple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::QueueForceWeather, TaskQueueInterface::QueueActorDisarm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::QueueRemoveSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::QueueApplyPerk: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name TaskQueueInterface::QueueApplyPerk_1405c67a0
// NiAVObject, NiNode, TESObjectREFR, NiPoint3, TESWeather, SpellItem, BGSPerk: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueCmd, QueueTask, CreateRefHandle, taskType, actorHandle, perk, rank: GUESS(low)
// applyFlag, nativeHandle, pad04, pad0C, pad1C, pad24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class NiNode;
class TESObjectREFR;
class NiPoint3;
class TESWeather;
class SpellItem;
class BGSPerk;

struct ActorHandle
{
    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(ActorHandle) == 0x04, "ActorHandle size");

class Actor
{
public:
    ActorHandle* CreateRefHandle(ActorHandle* a_outHandle);  // external: 0x2f60c0
};

struct TaskQueueCmd
{
    std::uint32_t taskType;      // 00
    std::uint32_t pad04;         // 04
    std::uint32_t actorHandle;   // 08
    std::uint32_t pad0C;         // 0C
    BGSPerk* perk;               // 10
    std::uint32_t rank;          // 18
    std::uint32_t pad1C;         // 1C
    std::uint32_t applyFlag;     // 20
    std::uint8_t pad24[0x5C];    // 24
};
static_assert(offsetof(TaskQueueCmd, taskType) == 0x00, "TaskQueueCmd::taskType offset");
static_assert(offsetof(TaskQueueCmd, actorHandle) == 0x08, "TaskQueueCmd::actorHandle offset");
static_assert(offsetof(TaskQueueCmd, perk) == 0x10, "TaskQueueCmd::perk offset");
static_assert(offsetof(TaskQueueCmd, rank) == 0x18, "TaskQueueCmd::rank offset");
static_assert(offsetof(TaskQueueCmd, applyFlag) == 0x20, "TaskQueueCmd::applyFlag offset");
static_assert(sizeof(TaskQueueCmd) == 0x80, "TaskQueueCmd size");

class TaskQueueInterface
{
public:
    virtual void QueueNodeAttach(NiAVObject* a_obj, NiNode* a_root, bool a_arg3 = true, bool a_arg4 = false);  // 04
    virtual void QueueNodeDetach(NiAVObject* a_obj);  // 05
    virtual void QueueUpdateDestructibleObject(TESObjectREFR* a_refr, float a_damage, bool a_arg3, TESObjectREFR* a_cause);  // 09
    virtual void QueueAddRipple(float a_scale, const NiPoint3& a_pos);  // 45
    virtual void QueueForceWeather(TESWeather* a_weather, bool a_forceOverride);  // 64
    virtual void QueueActorDisarm(ActorHandle& a_target, ActorHandle& a_caster);  // 91
    virtual void QueueRemoveSpell(ActorHandle& a_actor, SpellItem* a_spellItem);  // 93

    void QueueTask(TaskQueueCmd* a_cmd);  // external: 0x66bfc0
    void QueueApplyPerk(Actor* a_actor, BGSPerk* a_perk, std::uint8_t a_rank, std::uint8_t a_applyFlag);  // compared: 0x6694c0
};
