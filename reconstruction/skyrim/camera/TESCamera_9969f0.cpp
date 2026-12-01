// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x9969f0 TESCamera::Function9969f0
// Adapted bodies: none
#include "TESCamera_9969f0.h"

// Stores a_value in the field at offset 4C, then refreshes the camera.
void TESCamera::Function9969f0(float a_value)
{
    unk4C = a_value;
    return Update();
}
