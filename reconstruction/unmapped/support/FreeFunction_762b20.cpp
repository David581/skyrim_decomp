// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Fast floating point: the squared distance is compared in the fast floating-point form (cookbook rule 48)
// 0x762b20 Function762b20
// CI hash: 0x762b20 ?Function762b20@@YAXPEAUObj762ac0@@_N@Z
// Adapted bodies: none
#include "FreeFunction_762b20.h"

// While the player rides a flying mount, notes the flag and then handles the mount by how far it is from a remembered point.
void Function762b20(Obj762ac0* a_object, bool a_value)
{
    constexpr float kNearSquared = 4096.0f;

    if (g_player3230778->IsOnFlyingMount()) {
        const bool wasSet = g_flag20b7508;
        g_flag3244a82 = a_value;
        if (wasSet) {
            a_object->Function762ac0();
        }
        const float y = g_player3230778->location.y - g_point3244c90.y;
        const float x = g_player3230778->location.x - g_point3244c90.x;
        if (x * x + y * y < kNearSquared) {
            Function762a20();
        } else {
            NiPointer<Actor> mount;
            if (g_player3230778->GetMount(mount)) {
                if (wasSet) {
                    g_player3230778->Function75e250();
                }
                Function762950(1);
            }
        }
    }
}
