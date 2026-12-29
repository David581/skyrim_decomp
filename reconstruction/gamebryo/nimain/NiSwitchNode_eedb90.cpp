// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through gamebryo/nimain/NiNode_ee1330.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the base classes and their members now come from the merged NiNode_ee1330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeedb90 NiSwitchNode::UpdateControllers
// CI hash: 0xeedb90 ?UpdateControllers@NiSwitchNode@@UEAAXAEAVNiUpdateData@@@Z
// Adapted bodies: none
#include "NiSwitchNode_eedb90.h"

// Updates the controllers of this node and of the child that is shown, or those of all children when the switch is not limited to it.
void NiSwitchNode::UpdateControllers(NiUpdateData& a_data)
{
    if (flags & kUpdateOnlyActiveChild) {
        if (index >= 0) {
            UpdateObjectControllers(a_data);
            NiAVObject* const child = children.GetAt(static_cast<std::uint32_t>(index));
            if (child) {
                child->UpdateControllers(a_data);
            }
        }
    } else {
        NiNode::UpdateControllers(a_data);
    }
}
