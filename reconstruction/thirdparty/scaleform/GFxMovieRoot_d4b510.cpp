// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4b510 GFxMovieRoot::IsAvailable
// Adapted bodies: none
#include "GFxMovieRoot_d4b510.h"

bool GFxMovieRoot::IsAvailable(const char* path) const
{
    if (!timeline) {
        return false;
    }
    GASEnvironment* const environment = timeline->GetEnvironment();
    return environment->FindVariable(GASString(environment->globalContext->stringManager->CreateStringNode(path)), false);
}
