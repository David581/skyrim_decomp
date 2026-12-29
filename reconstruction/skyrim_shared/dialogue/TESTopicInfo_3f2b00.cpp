// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources through TESForm_3f2180.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2b00 TESTopicInfo::Function3f2b00
// CI hash: 0x3f2b00 ?Function3f2b00@TESTopicInfo@@QEAA_NPEA_NPEAVTESObjectREFR@@1@Z
// Adapted bodies: none
#include "TESTopicInfo_3f2b00.h"

// Whether the info may be said now: it is not deleted, was not used up, and the conditions of the quest that owns the
// topic and its own hold for the two references. Also hands out the flag that the conditions left in their parameters.
bool TESTopicInfo::Function3f2b00(bool* a_unk28Out, TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef)
{
    if (IsDeleted()) {
        return false;
    }
    if (IsSaidOnce() && saidOnce) {
        return false;
    }

    bool result = false;
    ConditionCheckParams params(a_actionRef, a_targetRef, parentTopic->ownerQuest);
    if (!params.quest || params.quest->objConditions.IsTrue(params)) {
        result = objConditions.IsTrue(params);
    }
    *a_unk28Out = params.unk28;
    return result;
}
