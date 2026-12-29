// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; names of the Fallout 3, New Vegas and Fallout 4 sources through TESDialoguePackageData_4a0030.h; adapted from the Fallout 4 sibling decompilation; community declarations through the included headers).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a0430 TESDialoguePackageData_4a0430::LoadGame
// CI hash: 0x4a0430 ?LoadGame@TESDialoguePackageData_4a0430@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: the unnamed function at 0x140722c00 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_2_f4.cpp:14 (CC0-1.0)
#include "TESDialoguePackageData_4a0430.h"

// Reads the dialogue settings, the topic, and the target location if one was saved.
void TESDialoguePackageData_4a0430::LoadGame(BGSLoadFormBuffer* a_buf)
{
    a_buf->LoadDataEndian(&fFov, sizeof(fFov), sizeof(fFov));
    a_buf->LoadDataEndian(&bNOHeadtracking, sizeof(bNOHeadtracking), sizeof(bNOHeadtracking));
    a_buf->LoadDataEndian(&bDoNotControlTarget, sizeof(bDoNotControlTarget), sizeof(bDoNotControlTarget));
    a_buf->LoadDataEndian(&unk22, sizeof(unk22), sizeof(unk22));
    a_buf->LoadDataEndian(&fDistanceStartTalking, sizeof(fDistanceStartTalking), sizeof(fDistanceStartTalking));
    a_buf->LoadDataEndian(&bSayTo, sizeof(bSayTo), sizeof(bSayTo));
    a_buf->LoadDataEndian(&eTriggerType, sizeof(eTriggerType), sizeof(eTriggerType));

    {
        std::uint32_t topicID = 0;
        ReadFormID_637ab0(a_buf, topicID);
        ptopic = dynamic_cast<TESTopic*>(LookupFormByID_1e5860(topicID));
    }

    bool hasLocation = false;
    a_buf->LoadDataEndian(&hasLocation, sizeof(hasLocation), sizeof(hasLocation));
    if (hasLocation) {
        pTargetLocation = new PackageLocation_4a3370();
        pTargetLocation->LoadGame(a_buf);
    }
}
