// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa24f70 GetSunPositionY
// Adapted bodies: none
#include "FreeFunction_a24f70.h"

// Returns the y component of the sun direction.
float GetSunPositionY(VMState*, std::uint32_t, StaticFunctionTag*)
{
    Vec3 direction = { g_defaultSunX, g_defaultSunY, g_defaultSunZ };
    Sky* sky = g_skyHolder->sky;
    if (sky && sky->skyMode == 3 && sky->sunNode) {
        GetSunDirection(sky->sunNode, &direction);
    }
    return direction.y;
}
