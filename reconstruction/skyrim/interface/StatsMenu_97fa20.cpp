// Source exposure: mixed (community headers; names of the 2013 linker map; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x97fa20 StatsMenu::ShowPerkText
// CI hash: 0x97fa20 ?ShowPerkText@StatsMenu@@QEAAX_N@Z
// Adapted bodies: none.
// updater, args: GUESS(low)
#include "StatsMenu_97fa20.h"

// Shows the names of the perks beside their stars, or hides them.
void StatsMenu::ShowPerkText(bool a_show)
{
    if (uiMovie._ptr) {
        if (a_show) {
            UpdateStarText_97fa20 updater(values, camera);
            nodes.ForEach(updater);
            if (updater.values._size != 0) {
                GetMovieView()->SetVariableArraySize(g_perkNamesPath1980498, updater.values._size, GFxMovieView_97fa20::SetVarType::kSticky);
                GetMovieView()->SetVariableArray(GFxMovieView_97fa20::SetArrayType::kValue, g_perkNamesPath1980498, 0, updater.values._data, updater.values._size, GFxMovieView_97fa20::SetVarType::kSticky);
                GetMovieView()->Functiond00200(g_updatePerkTextPath19804b0, nullptr);
            }
        } else {
            GFxValue args[1];
            args[0].SetBoolean(false);
            GetMovieView()->Invoke(g_updatePerkTextPath19804b0, nullptr, args, 1);
        }
    }
}
