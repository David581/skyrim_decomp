// Source exposure: mixed (community declarations, symbol tables and sibling source through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// NiNode, NiAVObject, NiUpdateData, AttachChild, AsFadeNode: labelled in gamebryo/nimain/NiNode_ee1330.h
// UpdateObjectUpwards_ee0930: CRASHLOGGER_PDB(59818@2026.10.24); NiAVObject::UpdateObjectUpwards, as a free function because the included view of the class does not declare it
// g_modelHandle3258d40: GUESS(low); the name the merged skyrim_shared/world/TESWorldSpace_9a0d30.h uses
// BSFadeNodeView9a0970: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of BSFadeNode with its currentFade. The merged gamebryo/nimain/BSFadeNode.h builds on another view of NiNode
// g_attachRoot3203530, ShowModel_9a0970, kTopFadeNode, a_height, unk128: GUESS(low)
// unk12C: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include "gamebryo/nimain/NiNode_ee1330.h"

extern NiNode* g_modelHandle3258d40;
extern NiNode* g_attachRoot3203530;

struct BSFadeNodeView9a0970 : NiNode
{
    float unk128;       // 128
    float unk12C;       // 12C
    float currentFade;  // 130
};
static_assert(offsetof(BSFadeNodeView9a0970, currentFade) == 0x130, "currentFade offset");

// The flag of a fade node that no other fade node contains.
constexpr std::uint32_t kTopFadeNode = 0x4000;

void UpdateObjectUpwards_ee0930(NiAVObject* a_object, NiUpdateData* a_data);  // callee at 0xee0930

// Puts the loaded model a_height above the origin, attaches it to the scene and shows it at once.
void ShowModel_9a0970(float a_height);  // compared: 0x9a0970
