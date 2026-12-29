// Source exposure: mixed (community declarations; the pinned image listing; the included merged header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b150 EffectSetting_14b150::Function14b150
// CI hash: 0x14b150 ?Function14b150@EffectSetting_14b150@@QEAAXPEBD@Z
// Adapted bodies: none
#include "EffectSetting_14b150.h"
#include "../../bscore/AutoMemContext.h"

// Gives the effect a new name, unless it has that name already.
void EffectSetting_14b150::Function14b150(const char* a_name)
{
    if (Function20d3d0(&fullName, a_name)) {
        return;
    }
    AutoMemContext context(kNameMemoryContext);
    Function20d150(&fullName, a_name);
}
