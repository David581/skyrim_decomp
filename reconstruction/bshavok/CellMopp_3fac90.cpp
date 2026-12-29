// Source exposure: mixed (CrashLogger PDB names; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3fac90 CellMopp::AttachCollision
// CI hash: 0x3fac90 ?AttachCollision@CellMopp@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "CellMopp_3fac90.h"

#include "bscore/AutoMemContext.h"

// Gives a scene object a collision object that holds the cell's first body, with its update flags cleared.
void CellMopp::AttachCollision(NiAVObject* a_object)
{
    AutoMemContext context(0x33);
    if (GetFirstBody()) {
        AutoMemContext      collisionContext(0x45);
        bhkCollisionObject* collision = new bhkCollisionObject(a_object);
        collision->SetBody(GetFirstBody());
        collision->SetFlag(kActive, false);
        collision->SetFlag(kNotify, false);
        collision->SetFlag(kReset, false);
        collision->SetFlag(kSetLocal, false);
    }
}
