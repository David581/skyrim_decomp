// Near miss: 91.99% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x692920 Actor::MatchLeaderSpeed
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "include/692920/TESObjectREFR_692920.h"

// Sets the speed of an actor that keeps pace with a leader: slower inside the near half of the
// band, faster towards its far edge, and always within the multipliers of the leader speed.
void Actor::MatchLeaderSpeed(Actor* leader, float& speed, float nearDistance, float farDistance, float distance)
{
    if (leader == this || !leader->InSameSpaceAs(this)) {
        return;
    }

    const float middle = (nearDistance + farDistance) * 0.5f;
    float leaderSpeed = leader->moveState.DoGetMovementSpeed();
    leaderSpeed *= leader->GetScale() / GetScale();
    const float limit = speed > leaderSpeed ? speed : leaderSpeed;
    const std::uint32_t moveFlags = moveState.Function6e14f0() & 0x8F;
    const bool running = moveFlags == 0x8F;
    const float upperFactor = running ? g_followRunUpper20a0d10.GetFloat() : g_followWalkUpper20a0ce0.GetFloat();
    const float lowerFactor = running ? g_followRunLower20a0d28.GetFloat() : g_followWalkLower20a0cf8.GetFloat();
    const float upper = limit * upperFactor;
    const float lower = lowerFactor * limit;

    if (distance < middle) {
        const float span = middle - nearDistance;
        if (span > 0.0f) {
            const float into = distance - nearDistance;
            const float held = speed < limit ? speed : limit;
            speed = (into > 0.0f ? into : 0.0f) / span * held;
        } else {
            speed = lower;
        }
    } else if (distance >= farDistance && running) {
        speed = limit * 1.25f;
    } else {
        const float span = farDistance - middle;
        if (span > 0.0f) {
            speed = ((distance - middle) / span * g_followCatchUp20a0da0.GetFloat() + 1.0f) * limit;
        } else {
            speed = limit;
        }
    }

    if (speed > upper) {
        speed = upper;
    } else if (speed < lower) {
        speed = lower;
    }
}
