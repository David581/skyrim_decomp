// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x78d990 RefrInteraction::Function78d990
// CI hash: 0x78d990 ?Function78d990@RefrInteraction@@QEAAIXZ
// Adapted bodies: none
#include "RefrInteraction_78d990.h"

// Sets the flag byte at offset 18 to true and returns zero in a full 32-bit register.
// No owner evidence (PDB facts, callees, vtable) points to another class, so the file's class is kept.
std::uint32_t RefrInteraction::Function78d990()
{
    flag18 = true;
    return 0;
}
