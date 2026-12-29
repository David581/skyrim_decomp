// Source exposure: mixed (community declarations; one name of the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: declarations after the community header; offsets and the constructor follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionCheckParams, actionRef, targetRef, quest, questStartEvent, packageDataList, ConditionCheckParams::unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/forms/TESIdleForm_3ba2c0.h
// scopeActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); pScopeActor there; as in the merged skyrim_shared/conditions/TESConditionItem_4a7b10.h
// a_subject, a_target, a_owner: GUESS(low); the parameters of the constructor in the merged skyrim_shared/forms/TESIdleForm_3ba2c0.h
#pragma once

#include <cstddef>

class Actor;
class BGSStoryEvent;
class TESForm;
class TESObjectREFR;
class TESQuest;

// What a condition is evaluated against. The merged TESIdleForm_3ba2c0.h, TESPackage_49d800.h and other headers declare it
// too, each beside partial views of the form classes; this header has nothing else, so that it can stand beside any of them.
struct ConditionCheckParams
{
    ConditionCheckParams(TESObjectREFR* a_subject, TESObjectREFR* a_target, TESForm* a_owner);  // external: 0x4a6660

    TESObjectREFR*       actionRef;        // 00
    TESObjectREFR*       targetRef;        // 08
    TESQuest*            quest;            // 10
    const BGSStoryEvent* questStartEvent;  // 18
    Actor*               scopeActor;       // 20
    bool                 unk28;            // 28
    void*                packageDataList;  // 30
};
static_assert(offsetof(ConditionCheckParams, questStartEvent) == 0x18, "ConditionCheckParams::questStartEvent offset");
static_assert(sizeof(ConditionCheckParams) == 0x38, "ConditionCheckParams size");
