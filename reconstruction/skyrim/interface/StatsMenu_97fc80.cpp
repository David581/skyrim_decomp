// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; NiClamp follows the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the two limits of the value become a maximum and a minimum only under the fast floating-point recipe.
// Adapted bodies: NiClamp from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407a0160.cpp:229 (CC0-1.0)
// 0x97fc80 StatsMenu::Function97fc80
// CI hash: 0x97fc80 ?Function97fc80@StatsMenu@@QEAAX_N@Z
#include "StatsMenu_97fc80.h"

namespace
{
constexpr float kFullBar97fc80 = 100.0f;
constexpr float kFirstFrame97fc80 = 200.0f;      // guess: the frame on which the bar is empty
constexpr float kFramesPerPoint97fc80 = 1.99f;  // how far the bar moves for one point
}

// Hides the element of the skill of a beast form, or shows it with the name of the skill and a bar for its value.
void StatsMenu::Function97fc80(bool a_show)
{
    if (skillInstance.IsDisplayObject()) {
        if (!a_show) {
            DisplayInfo info;
            skillInstance.GetDisplayInfo(&info);
            info.SetVisible(false);
            skillInstance.SetDisplayInfo(info);
        } else {
            skillInstance.GotoAndPlay(1);
            DisplayInfo info;
            skillInstance.GetDisplayInfo(&info);
            info.SetVisible(true);
            skillInstance.SetDisplayInfo(info);

            StatsValue97fc80 label;
            StatsValue97fc80 bar;
            if (uiMovie->GetVariable(&label, kLabelPath1980700) && uiMovie->GetVariable(&bar, kBarPath1980750)) {
                const std::int32_t skill = Function979680(selectedSkill);
                float              value = NiClamp(g_player3230778->GetActorValue(skill), 0.0f, kFullBar97fc80);

                PerkTree981130* const perkTree = ActorValueList::GetActorValueInfo(Function979680(selectedSkill))->perkTree;
                PerkCounter981130     counter;
                perkTree->Visit981130(counter);
                if (counter.count == Function97e710()) {
                    value = kFullBar97fc80;
                }
                bar.GotoAndPlay(static_cast<std::uint32_t>(kFirstFrame97fc80 - value * kFramesPerPoint97fc80));
                label.SetText(ActorValueList::GetActorValueName(skill));
            }
        }
    }
}
