// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing; declarations of the included headers, sibling sources among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c5bd0 TESNPC::ChangeHeadPart
// Adapted bodies: TESNPC::Function3c5850 from the merged bsscript/TESNPC_3c5850.cpp
#include "TESNPC_3c5bd0.h"

// Puts a new head part in the place of the one of its kind. The old part goes with the parts that came with it, and the
// list is built again so that each part brings its own.
void TESNPC::ChangeHeadPart(BGSHeadPart3cb8b0* a_newPart)
{
    BGSHeadPart3cb8b0* oldPart = nullptr;
    for (std::uint32_t i = 0; !oldPart && i < numHeadParts; ++i) {
        if (headParts[i] && a_newPart->GetType() == headParts[i]->type) {
            oldPart = headParts[i];
        }
    }

    HeadPartArray kept(numHeadParts);
    for (std::uint32_t i = 0; i < numHeadParts; ++i) {
        if (!oldPart || (oldPart != headParts[i] && !oldPart->HasExtraPart(headParts[i]))) {
            kept.AddAsRun(headParts[i]);
        }
    }
    kept.AddAsRun(a_newPart);

    std::uint32_t typeMask = 0;
    HeadPartArray collected;
    Function3ca030(kept, HeadPartCollector3cb8b0{ &collected, &typeMask });

    Function3c5850();
    if (collected.QSize()) {
        std::uint32_t count = numHeadParts;
        Function3c5960(&collected[0], collected.QSize(), headParts, count);
        numHeadParts = static_cast<std::uint8_t>(count);
    }
}
