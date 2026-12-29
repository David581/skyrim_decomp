// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; 2013 map names; the pinned image listing).
// Code origin: TESNPC::AddHeadPart follows the first cited sibling file and is corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_f4.cpp:244
// Adapted bodies: TESNPC::AddHeadPart (CC0-1.0)
// 0x3bf7f0 TESNPC::AddHeadPart
// CI hash: 0x3bf7f0 ?AddHeadPart@TESNPC@@QEAA_NPEAVBGSHeadPart@@_N1@Z
#include "TESNPC_3bf7f0.h"

// Puts a part in front of the character's head parts. A part whose type may occur only once replaces the one the character has,
// and a part the race already gives is left out on request. True when the part was added.
bool TESNPC::AddHeadPart(BGSHeadPart* apPart, bool abEnsureUnique, bool abIgnoreIfRaceDefault)
{
    bool added = false;
    bool replaced = false;
    if (apPart) {
        BSScrapArray<BGSHeadPart*> parts(numHeadParts);
        for (std::uint32_t i = 0; i < numHeadParts; ++i) {
            if (abEnsureUnique && BGSHeadPart::GetMustHeadPartBeUnique(apPart->type) && headParts[i]->GetType() == apPart->type) {
                replaced = true;
            } else {
                parts.Add(headParts[i]);
            }
        }

        bool isDefault = false;
        if (abIgnoreIfRaceDefault) {
            const TESRace* formRace = race;
            isDefault = formRace->GetHasDefaultHeadPart(GetSex(), apPart);
        }
        if (!isDefault) {
            parts.InsertAt(0, apPart);
            added = true;
        }
        if (added || replaced) {
            ClearHeadParts();
            CopyHeadPartsFrom(parts);
        }
    }
    return added;
}
