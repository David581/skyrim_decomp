// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa25500 shakeCamera
// Adapted bodies: none
#include "FreeFunction_a25500.h"

// Clamps a strength value into the closed unit interval [0, 1].
static inline float ClampUnit(float value)
{
    const float lowClamped = (value > 0.0f) ? value : 0.0f;
    return (lowClamped < 1.0f) ? lowClamped : 1.0f;
}

// Clamps strength to [0, 1] and triggers a camera shake from source or the player.
void shakeCamera(void* vm, std::uint32_t stackId, void* self, TESObjectREFR* source, float strength, float duration)
{
    (void)vm;
    (void)stackId;
    (void)self;
    const float clamped = ClampUnit(strength);

    Vec3 origin;
    if (source) {
        origin.x = source->pos.x;
        origin.y = source->pos.y;
        origin.z = source->pos.z;
    } else {
        const TESObjectREFR* const player = g_player3230778;
        origin.x = player->pos.x;
        origin.y = player->pos.y;
        origin.z = player->pos.z;
    }
    ApplyCameraShake(clamped, &origin, duration);
}
