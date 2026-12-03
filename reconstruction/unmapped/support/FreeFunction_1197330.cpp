// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1197330 png_reset_crc
// CI hash: 0x1197330 ?png_reset_crc@@YAXPEAUResetCrcState@@@Z
// Adapted bodies: none
#include "FreeFunction_1197330.h"

// Calls the helper with three zero arguments and stores its 32-bit result at offset 0x238 of a_object.
void png_reset_crc(ResetCrcState* a_object)
{
    std::uint32_t result = sub_1409AC80(nullptr, 0, 0);
    a_object->value238 = result;
}
