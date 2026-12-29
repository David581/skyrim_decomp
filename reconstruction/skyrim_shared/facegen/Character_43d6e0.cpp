// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included array header, sibling names and bodies and 2013 map names).
// Code origin: original reconstruction from the pinned image listing, except the bodies adapted from the merged skyrim_shared/facegen/BSFaceGenUtils_43d670.cpp and skyrim/interface/RaceSexMenu_96d6d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43d6e0 Character::ChangeHeadPart
// CI hash: 0x43d6e0 ?ChangeHeadPart@Character@@QEAAXPEAVBGSHeadPart@@0@Z
// Adapted bodies: BSFaceGenUtils::RemoveHeadPartOnActor (skyrim_shared/facegen/BSFaceGenUtils_43d670.cpp); HeadPartIterator and HeadPartArray, from RaceMenuArray (skyrim/interface/RaceSexMenu_96d6d0.h)
// names as labelled in the header
#include "Character_43d6e0.h"

// Takes the old part and the parts that come with it out of the face and puts the new part and its parts in; does nothing without a face node.
void Character::ChangeHeadPart(BGSHeadPart* a_oldPart, BGSHeadPart* a_newPart)
{
    if (GetFaceNodeSkinned()) {
        if (a_oldPart) {
            BSFaceGenUtils::RemoveHeadPartOnActor(this, a_oldPart);
            for (auto part = a_oldPart->extraParts.Begin(), last = a_oldPart->extraParts.End(); part != last; ++part) {
                BSFaceGenUtils::RemoveHeadPartOnActor(this, *part);
            }
        }
        if (a_newPart) {
            HandleCharacterFaceMeshUpdate(this, a_newPart);
            for (auto part = a_newPart->extraParts.Begin(), last = a_newPart->extraParts.End(); part != last; ++part) {
                HandleCharacterFaceMeshUpdate(this, *part);
            }
        }
    }
}
