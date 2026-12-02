// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x73cac0 MountInteraction::Function73cac0
// CI hash: 0x73cac0 ?Function73cac0@MountInteraction@@QEAAPEAIPEAI@Z
// Adapted bodies: none
#include "MountInteraction_73cac0.h"

// Writes the 32-bit field at offset 0x10 to *a_out and returns a_out.
std::uint32_t* MountInteraction::Function73cac0(std::uint32_t* a_out)
{
    *a_out = field10;
    return a_out;
}
