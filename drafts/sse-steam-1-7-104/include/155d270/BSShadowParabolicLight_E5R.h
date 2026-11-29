// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// Code origin: original; the declarations come from ShadowSceneNode_E5.h
// BSShadowParabolicLight_E5R: GUESS(low); the unit name only, the classes live in ShadowSceneNode_E5.h
#pragma once

class BSShadowParabolicLight_E5R
{
};

#include "../../../../reconstruction/bsshader/ShadowSceneNode_E5.h"

// NiCameraWorld: GUESS(low); the world transform of a camera after its update, past the local transform the shared declaration names
struct NiCameraWorld
{
    std::uint8_t unknown00[0x7C];
    NiMatrix3 rotate;  // 7C
};
