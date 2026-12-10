// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3db180 TESQuest::AddInstance3db180
// Adapted bodies: none
#include "TESQuest_3db180.h"

void TESQuest::AddInstance3db180()
{
    BGSQuestInstanceText* text = Function399350(currentInstanceID + 1);
    if (text) {
        ++currentInstanceID;
        instanceData.Append(text);
        AddChange(kQuestInstanceData);
    }
}
