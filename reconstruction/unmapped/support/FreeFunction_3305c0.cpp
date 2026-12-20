// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3305c0 GetRelativeAngle
// Adapted bodies: none
#include "FreeFunction_3305c0.h"

// Computes the relative angle along the selected axis in degrees and logs it if console output is enabled.
bool GetRelativeAngle(RefObj3305c0* ref, RefObj3305c0* target, char axis, double& result)
{
    if (ref && target) {
        const float dx = ref->angleX - target->angleX;
        const float dy = ref->angleY - target->angleY;
        const float dz = ref->angleZ - target->angleZ;
        const int   axisCode = static_cast<int>(axis);
        switch (axisCode) {
        case 'X':
            result = static_cast<double>(NormalizeAngle3305c0(dx) * g_radToDeg3305c0);
            break;
        case 'Y':
            result = static_cast<double>(NormalizeAngle3305c0(dy) * g_radToDeg3305c0);
            break;
        case 'Z':
            result = static_cast<double>(NormalizeAngle3305c0(dz) * g_radToDeg3305c0);
            break;
        default:
            break;
        }
        if (g_consoleShowOutput3305c0) {
            g_consoleLog3305c0->Print(g_fmt3305c0, axisCode, result);
        }
    }
    return true;
}
