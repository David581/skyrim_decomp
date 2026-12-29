// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x738120 BSPlayerDistanceCheckController::Update
// CI hash: 0x738120 ?Update@BSPlayerDistanceCheckController@@UEAAXM@Z
// Adapted bodies: none
#include "BSPlayerDistanceCheckController_738120.h"

// Measures the distance from the player to the target and calls back for each distance the player has crossed since.
void BSPlayerDistanceCheckController::Update(float)
{
    if (callback == nullptr || g_player3230778 == nullptr) {
        return;
    }

    NiAVObject* const object = CastToAVObject(target);
    if (object == nullptr) {
        return;
    }

    const NiPoint3& from = object->world.translate;
    const NiPoint3& to = g_player3230778->location;
    const float     x = to.x - from.x;
    const float     y = to.y - from.y;
    const float     z = to.z - from.z;
    const float     distance = std::sqrt(x * x + y * y + z * z);

    if (lastDistance > -1.0f) {
        for (std::int32_t i = 0; i < static_cast<std::int32_t>(kDistanceCount); ++i) {
            const float threshold = GetDistance(static_cast<std::uint32_t>(i));
            if (lastDistance > threshold && distance < threshold) {
                callback(object, i, true);
            } else if (lastDistance <= threshold && distance > threshold) {
                callback(object, i, false);
            }
        }
    }

    lastDistance = distance;
}
