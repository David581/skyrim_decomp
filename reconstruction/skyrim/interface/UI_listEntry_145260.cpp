// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x145260 UI_listEntry::Function145260
// CI hash: 0x145260 ?Function145260@UI_listEntry@@QEAA_KXZ
// Adapted bodies: none
#include "UI_listEntry_145260.h"

// Returns the 64-bit value stored at offset 0x58 of this entry.
std::uint64_t UI_listEntry::Function145260()
{
    return value58;
}
