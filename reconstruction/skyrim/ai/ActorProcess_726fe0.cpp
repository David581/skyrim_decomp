// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x726fe0 ActorProcess::Function726fe0
// CI hash: 0x726fe0 ?Function726fe0@ActorProcess@@QEAAXPEAUActor@@AEBI@Z
// Adapted bodies: none
#include "ActorProcess_726fe0.h"

// Updates the middle-high process's current furniture handle, or clears furniture if the handle is invalid or the actor is in sit/sleep state 9.
void ActorProcess::Function726fe0(Actor* a_actor, const std::uint32_t& a_furnitureHandle)
{
    if (!middleHigh) {
        return;
    }

    const std::uint32_t handle = a_furnitureHandle;
    if (handle == g_invalidRefHandle || a_actor->actorState1.sitSleepState == 9) {
        ClearFurniture(false);
        return;
    }

    middleHigh->currentFurniture = handle;
}
