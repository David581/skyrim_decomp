// Source exposure: mixed (the pinned image listing; community declarations; through gamebryo/nimain/BSFadeNode_14e5a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the classes and the counted assignment now come from the merged BSFadeNode_14e5a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156af80 NiCollisionObject156af80::Function156af80
// CI hash: 0x156af80 ?Function156af80@NiCollisionObject156af80@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "NiCollisionObject_156af80.h"

// Links this collision object and a scene object to each other; a scene object that already has this one is left alone.
void NiCollisionObject156af80::Function156af80(NiAVObject* a_object)
{
    sceneObject = a_object;
    if (a_object && a_object->collisionObject != this) {
        SetCollisionObject(a_object, this);
    }
}
