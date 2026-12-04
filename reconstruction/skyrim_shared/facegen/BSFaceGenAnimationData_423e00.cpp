// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x423e00 BSFaceGenAnimationData::Function423e00
// CI hash: 0x423e00 ?Function423e00@BSFaceGenAnimationData@@QEBAMXZ
// Adapted bodies: none
#include "BSFaceGenAnimationData_423e00.h"

// Returns the global float value clamped below at zero.
float BSFaceGenAnimationData::Function423e00() const
{
	const float value = g_unk20B0318;
	return value > 0.0f ? value : 0.0f;
}
