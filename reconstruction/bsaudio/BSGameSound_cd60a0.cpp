// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcd60a0 BSGameSound::Functioncd60a0
// CI hash: 0xcd60a0 ?Functioncd60a0@BSGameSound@@QEAAX_N@Z
// Adapted bodies: none
#include "BSGameSound_cd60a0.h"

// Sets or clears bit 0x10 of the flags word at offset 5C, following the bool argument.
void BSGameSound::Functioncd60a0(bool a_set)
{
    std::uint32_t flags = flags5C;
    flags5C = a_set ? (flags | 0x10u) : (flags & ~0x10u);
}
