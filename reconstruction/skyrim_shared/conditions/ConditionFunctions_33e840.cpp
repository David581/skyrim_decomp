// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x33e840 ConditionFunctions::IsLastHostileActor
// CI hash: 0x33e840 ?IsLastHostileActor@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none
#include "ConditionFunctions_33e840.h"

// Sets the result to 1 when the calling reference is an actor and either no hostile actors are near, or the only one
// is this actor; otherwise the result is 0. Always returns true.
bool ConditionFunctions::IsLastHostileActor(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            BSScrapArray<std::uint32_t> hostiles;
            if (!g_processLists219e570->AreHostileActorsNear(&hostiles)) {
                a_result = 1.0;
            } else if (hostiles.size == 1) {
                std::uint32_t handle;
                if (hostiles[0] == *BSPointerHandleManagerInterface::Function687400(actor, &handle)) {
                    a_result = 1.0;
                }
            }
        }
    }
    return true;
}
