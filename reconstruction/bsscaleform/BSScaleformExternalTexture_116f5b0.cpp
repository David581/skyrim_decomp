// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x116f5b0 BSScaleformExternalTexture::Function116f5b0
// Adapted bodies: none
#include "BSScaleformExternalTexture_116f5b0.h"

// Returns the first 8-byte word of the object. The owner stays the file's class: the
// listing shows no call or vtable that points to another owner.
std::uint64_t BSScaleformExternalTexture::Function116f5b0() const
{
    return unk00;
}
