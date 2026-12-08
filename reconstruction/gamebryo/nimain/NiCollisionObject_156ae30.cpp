// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Source exposure: mixed (community headers; pinned-image observations).
// Code origin: adapted; SaveBinary body adapted from the cited sibling; pinned-image observations and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionObject::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCollisionObject::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x156ae30 NiCollisionObject::SaveBinary
// CI hash: 0x156ae30 ?SaveBinary@NiCollisionObject@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: NiCollisionObject::SaveBinary, treated as adapted: the origin check reports similarity to the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicollisionobject.cpp:70
// NiCollisionObject::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "NiCollisionObject_156ae30.h"

void NiCollisionObject::SaveBinary(NiStream& stream)
{
    NiObject::SaveBinary(stream);
    stream.SaveLinkID(sceneObject);
}
