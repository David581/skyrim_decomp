// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b5aa0 BSTempEffectWeaponBlood::BSTempEffectWeaponBlood
// Adapted bodies: none
#include "BSTempEffectWeaponBlood_4b5aa0.h"

// Holds the fade node, starts it fully visible and enabled, then registers the effect with the manager.
BSTempEffectWeaponBlood::BSTempEffectWeaponBlood(float a_lifetime, BSFadeNode* a_fadeNode) :
    BSTempEffect(nullptr, a_lifetime),
    fadeNode(a_fadeNode),
    fade(0.0f)
{
    fadeNode->SetFadeEnabled(true);
    fadeNode->SetFade(0.0f);
    g_tempEffectManager->AddEffect(this);
}
