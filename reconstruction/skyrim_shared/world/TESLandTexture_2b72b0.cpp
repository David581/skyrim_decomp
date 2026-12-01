// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2b72b0 TESLandTexture::Function2b72b0
// Adapted bodies: none
#include "TESLandTexture_2b72b0.h"

// Returns the byte at offset 0x29 scaled by a small factor and capped at 1.0.
// The owner is kept as the file's class: nothing in the listing points to another owner.
float TESLandTexture::Function2b72b0() const
{
    float value = static_cast<float>(unk29) * 0.01f;
    return value < 0.5f ? value : 0.5f;
}
