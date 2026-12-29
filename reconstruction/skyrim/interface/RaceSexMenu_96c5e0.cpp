// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and the other sources that skyrim/interface/RaceSexMenu_96d6d0.h names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x96c5e0 RaceSexMenu::Function96c5e0
// Adapted bodies: none
#include "RaceSexMenu_96c5e0.h"

// Moves a face morph that has one shape for each side of zero to the value of its slider. When the value changes sides, the old
// shape is taken off the head first; the new one is then applied by the difference, and the value is kept.
void RaceSexMenu::Function96c5e0(float a_value, std::uint32_t a_slider)
{
    TESNPC*             npc = g_player3230778->GetActorBase();
    BSFaceGenNiNode*    head = g_player3230778->GetFaceNodeSkinned();
    const std::uint32_t index = Sliders()[a_slider].index;
    float               oldValue = g_player3230778->GetActorBase()->GetFaceMorph(index);
    // FLT_MAX stands for a morph that was never set.
    if (oldValue == FLT_MAX) {
        oldValue = 0.0f;
    }
    const char*   newParameter = TESNPC::GetFaceParameter(index, a_value);
    const char*   oldParameter = TESNPC::GetFaceParameter(index, oldValue);
    BSFixedString newName(newParameter);
    BSFixedString oldName(oldParameter);
    if (a_value < 0.0f) {
        if (oldValue > 0.0f) {
            g_faceGenManager219e5e0->ApplyCharGenMorphToHead(head, npc, oldName, -std::fabs(oldValue));
            oldValue = 0.0f;
        }
        ApplyMorphChange(head, npc, newName, a_value, oldValue);
    } else if (a_value > 0.0f) {
        if (oldValue < 0.0f) {
            g_faceGenManager219e5e0->ApplyCharGenMorphToHead(head, npc, oldName, -std::fabs(oldValue));
            oldValue = 0.0f;
        }
        ApplyMorphChange(head, npc, newName, a_value, oldValue);
    } else {
        g_faceGenManager219e5e0->ApplyCharGenMorphToHead(head, npc, oldName, -std::fabs(oldValue));
    }
    g_player3230778->GetActorBase()->SetFaceMorph(index, a_value);
    Sliders()[a_slider].currentValue = a_value;
}
