// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f1b80 TESObjectREFR_2f1b80::Function2f1b80
// CI hash: 0x2f1b80 ?Function2f1b80@TESObjectREFR_2f1b80@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2f1b80.h"

namespace
{
    // guess: the default action of an interaction between two references.
    constexpr std::uint32_t kActionInteraction = 0x37;

    constexpr float kThousandth = 0.001F;
}

// An object without a marker, or a user that is no actor, leaves nothing to do and counts as success.
// Otherwise both have to accept the action, and the user moves to the marker between the two.
bool TESObjectREFR_2f1b80::Function2f1b80(TESObjectREFR* a_user)
{
    if (!Get3D2() || !a_user || !a_user->Get3D2()) {
        return true;
    }

    Actor_2f1b80* const                user = static_cast<Actor_2f1b80*>(a_user->AsActor());
    const MarkerExtraData2f1b80* const marker = GetMarker(Get3D2());
    if (!marker || !user) {
        return true;
    }

    bool             result = false;
    NiMatrix3_2f1b80 rotation;
    GetRotationMatrix(rotation);
    NiPoint3 position = rotation * marker->offset;
    position += data.location;

    BGSAction* const action = static_cast<BGSAction*>(GetDefaultObject(kActionInteraction));
    TESActionData    userAction(0, user, action, this);
    if (Function78db80(&userAction)) {
        const float heading = marker->heading * kThousandth + data.angle.z;
        if (IsTaskPoolRequired()) {
            g_taskQueue3242650->Function668bd0(user, &position, heading, false);
        } else {
            user->SetPosition(position, true);
            user->SetRotationZ(heading);
        }
        TESActionData ownAction(0, this, action, user);
        result = Function78db80(&ownAction);
    }
    return result;
}
