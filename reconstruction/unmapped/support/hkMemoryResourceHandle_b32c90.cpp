// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xb32c90 hkMemoryResourceHandle::Unk_04
// Adapted bodies: none
#include "hkMemoryResourceHandle_b32c90.h"

// Returns the untagged pointer at offset 0x18, or a default string if null.
const char* hkMemoryResourceHandle::Unk_04() const
{
    const std::uintptr_t ptr = unk18 & ~static_cast<std::uintptr_t>(1);
    if (ptr != 0) {
        return reinterpret_cast<const char*>(ptr);
    }
    return g_defaultb32c90;
}
