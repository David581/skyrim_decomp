// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// 0xeed350 NiSwitchNode::CopyMembers
// Adapted bodies: none
#include "NiSwitchNode_eed350.h"

void NiSwitchNode::CopyMembers(NiSwitchNode* a_dest, NiCloningProcess& a_cloning)
{
    SetArrayCount(&a_dest->children, children.usedSlots);
    NiNode::CopyMembers(a_dest, a_cloning);
    a_dest->flags128 = flags128;
    a_dest->index12C = index12C;
}
