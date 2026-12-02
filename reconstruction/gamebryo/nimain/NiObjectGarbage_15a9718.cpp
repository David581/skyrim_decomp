// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15a9718 NiObjectGarbage::IsEmpty
// CI hash: 0x15a9718 ?IsEmpty@NiObjectGarbage@@SAIXZ
// Adapted bodies: none
#include "NiObjectGarbage_15a9718.h"

// Returns true when the global garbage count is zero. Does not use an instance.
std::uint32_t NiObjectGarbage::IsEmpty()
{
    return g_NiObjectGarbageCount == 0;
}
