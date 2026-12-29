// Source exposure: mixed (community declarations; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73a250 Character::GetFaceNodeSkinned
// CI hash: 0x73a250 ?GetFaceNodeSkinned@Character@@UEAAPEAVBSFaceGenNiNode@@XZ
// Adapted bodies: Character::GetFaceNodeSkinned, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_2_o2.cpp:218 (CC0-1.0)
#include "Character_73a250.h"

// The skinned face node: the one the process keeps, else, for a race with a FaceGen head, the one
// found by name in the 3D, which is then stored with the head nodes.
BSFaceGenNiNode* Character::GetFaceNodeSkinned()
{
    BSFaceGenNiNode* faceNode = currentProcess ? currentProcess->GetFaceSkinnedNode727ae0() : nullptr;
    if (!faceNode && race && race->UsesFaceGenHead()) {
        const FixedStrings* strings = FixedStrings::Instance1544f0();
        NiAVObject*         root = TESObjectREFR::Get3D2();
        faceNode = static_cast<BSFaceGenNiNode*>(NiAVObject::GetBoneFromName(root, strings->faceNodeName, true));
        if (faceNode) {
            StoreHeadNodes73a160(nullptr, nullptr);
        }
    }
    return faceNode;
}
