// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing.
// 0x1b6090 WorldToCellCoord
// CI hash: 0x1b6090 ?WorldToCellCoord@@YAHM@Z
// Adapted bodies: none
#include "FreeFunction_1b6090.h"

// Returns floor(a_pos) shifted right by 12 bits (arithmetic shift). The float is
// truncated to int first; when a_pos is below the truncated value, 1.0f is
// subtracted before the final conversion.
int WorldToCellCoord(float a_pos)
{
    int truncated = static_cast<int>(a_pos);
    float floored = static_cast<float>(truncated);
    float cell = (a_pos - floored >= 0.0f) ? floored : floored - 1.0f;
    return static_cast<int>(cell) >> 12;
}
