// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15722d0 BSResourceStreamParser::Function15722d0
// CI hash: 0x15722d0 ?Function15722d0@BSResourceStreamParser@@QEAA_KXZ
// Adapted bodies: none
#include "BSResourceStreamParser_15722d0.h"

// Returns the address 0x38 bytes below this object, the adjustment from a subobject
// at offset 0x38 to its enclosing object. The enclosing class is not known, so the
// file's class is kept as a guess.
std::uintptr_t BSResourceStreamParser::Function15722d0()
{
    return reinterpret_cast<std::uintptr_t>(this) - 0x38;
}
