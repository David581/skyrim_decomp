// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and the other sources that skyrim/interface/RaceSexMenu_96d6d0.h names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu, RaceMenuSlider, TESNPC, PlayerCharacter, BSFaceGenNiNode, g_player3230778: from RaceSexMenu_96d6d0.h, labelled there; BSFixedString: from bscore/BSFixedString.h
// BSFaceGenManager, BSFaceGenManager::ApplyCharGenMorphToHead, g_faceGenManager219e5e0: from RaceSexMenu_96c470.h, labelled there
// ApplyMorphChange, kMinChange, a_head, a_npc, a_name, a_value, a_oldValue, a_slider, change, npc, head, index, oldValue, newParameter, oldParameter, newName, oldName: GUESS(low)
#pragma once

#include <cfloat>
#include <cmath>
#include <cstdint>

#include "RaceSexMenu_96c470.h"
#include "skyrim/interface/RaceSexMenu_96d6d0.h"

// A smaller difference between two strengths of a morph is not applied.
constexpr float kMinChange = 0.01f;

// Changes the head by the difference between the strengths of a morph before and after.
inline void ApplyMorphChange(BSFaceGenNiNode* a_head, const TESNPC* a_npc, const BSFixedString& a_name, float a_value, float a_oldValue)
{
    const float change = std::fabs(a_value) - std::fabs(a_oldValue);
    if (std::fabs(change) > kMinChange) {
        g_faceGenManager219e5e0->ApplyCharGenMorphToHead(a_head, a_npc, a_name, change);
    }
}
