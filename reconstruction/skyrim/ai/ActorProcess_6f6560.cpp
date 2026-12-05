// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6f6560 ActorProcess::Function6f6560
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// The submerge-level compare against its constant has the fast floating-point form (cookbook rule 48).
#include "ActorProcess_6f6560.h"

bool ActorProcess::Function6f6560(Actor* actor)
{
    if (highData && g_state31a5720->unk20 == 0 && actor->Function6a2460(PlayerCharacter::singleton, 3)) {
        std::int32_t playerSitState = PlayerCharacter::singleton->actorStateFlags.sitSleepState;
        if (PlayerCharacter::singleton->Function6a15c0() && PlayerCharacter::singleton->Function6a15c0()->packData.packType == 6) {
            return false;
        }
        if (playerSitState == 0 || playerSitState == 3) {
            PlayerCharacter* player = PlayerCharacter::singleton;
            if (player->WaterSubmersion(player->worldPosition.z, player->parentCell) < 0.875f) {
                std::int32_t mode = highData->unk2D8;
                if (mode == -1 || mode == 7) {
                    std::int32_t sitState = actor->actorStateFlags.sitSleepState;
                    if (sitState == 0 || sitState == 3 || sitState == 7) {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
