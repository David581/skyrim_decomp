// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x423de0 BSFaceGenAnimationData::Function423de0
// CI hash: 0x423de0 ?Function423de0@BSFaceGenAnimationData@@QEBAMXZ
// Adapted bodies: none
#include "BSFaceGenAnimationData_423de0.h"

// Returns the global float value clamped below at zero.
float BSFaceGenAnimationData::Function423de0() const
{
	const float value = g_unk20B0300;
	return value > 0.0f ? value : 0.0f;
}
