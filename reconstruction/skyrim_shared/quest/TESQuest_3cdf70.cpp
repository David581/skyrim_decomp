// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3cdf70 TESQuest::TESQuest
// CI hash: 0x3cdf70 ??0TESQuest@@QEAA@XZ
#include "TESQuest_3cdf70.h"

// Starts as an empty quest that runs once, has no event and is at stage zero.
TESQuest::TESQuest() : textGlobals(nullptr)
{
    formType = kQuestForm;
    eventID = kNoEvent;
    data.flags |= kRunOnce;
    currentStage = 0;
    startEventData = nullptr;
    currentInstanceID = 0;
    alreadyRun = false;
}
