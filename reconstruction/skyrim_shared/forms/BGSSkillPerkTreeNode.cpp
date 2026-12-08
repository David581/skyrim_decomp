// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// Code origin: original reconstruction from binary analysis by Taylor Turner, assisted by claude-sonnet-5-5; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x446e50 BGSSkillPerkTreeNode::~BGSSkillPerkTreeNode
// 0x446920 BGSSkillPerkTreeNode::BGSSkillPerkTreeNode
// CI hash: 0x446920 ??0BGSSkillPerkTreeNode@@QEAA@HPEAVActorValueInfo@@@Z
// Adapted bodies: none
#include "BGSSkillPerkTreeNode.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the deleting
// destructor that is compared.
BGSSkillPerkTreeNode::BGSSkillPerkTreeNode()
{
}

BGSSkillPerkTreeNode::BGSSkillPerkTreeNode(std::int32_t a_index, ActorValueInfo* a_avInfo) :
    index(a_index)
{
    perk = nullptr;
    unk48 = 1;
    perkGridX = 0;
    perkGridY = 0;
    associatedSkill = a_avInfo;
    horizontalPosition = 0.0f;
    verticalPosition = 0.0f;
}
