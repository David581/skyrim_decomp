// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ce190 TESQuest::~TESQuest
// CI hash: 0x3ce190 ??1TESQuest@@UEAA@XZ
#include "TESQuest_3ce190.h"

// Drops the texts of all runs and what the aliases hold, and empties the dialogue of both kinds of branches.
TESQuest::~TESQuest()
{
    ClearInstances_3ce450();
    AliasFunctor functor;
    ForEachAlias_3dd070(functor);
    for (std::uint32_t i = 0; i < 2; ++i) {
        branchedDialogue[i].Clear();
    }
}
