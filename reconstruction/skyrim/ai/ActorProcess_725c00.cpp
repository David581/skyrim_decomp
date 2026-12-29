// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; sibling sources, for resemblances only; the sources of the included headers, labelled there).
// Code origin: written from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the sums of products match only under the fast floating-point recipe.
// 0x725c00 ActorProcess::Function725c00
// CI hash: 0x725c00 ?Function725c00@ActorProcess@@QEAAXPEAVActor@@MMM@Z
// Adapted bodies: operator* of a matrix and a point, in the header, from NiMatrix3::operator* of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:187 (MIT)
#include "ActorProcess_725c00.h"

// Works out the place an actor has on its mount and keeps it: the mount's own offset plus the given numbers, turned the way the mount stands.
void ActorProcess::Function725c00(Actor* a_mount, float a_x, float a_y, float a_z)
{
    if (middleHigh) {
        const TESRace* const race = a_mount->race;
        const NiPoint3       offset(a_x + race->data.mountOffset.x, a_y + race->data.mountOffset.y, a_z + race->data.mountOffset.z);

        const bhkCharacterController* const controller = a_mount->Function675310();
        NiMatrix3                           rotation;
        rotation.SetEulerAnglesZXY(a_mount->GetHeading(false), controller ? controller->pitchAngle : 0.0f, controller ? controller->rollAngle : 0.0f);

        middleHigh->actorMountPosition = rotation * offset + a_mount->data.location;
    }
}
