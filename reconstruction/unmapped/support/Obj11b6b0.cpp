// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b6b0 Obj11b6b0::Function11b6b0
// CI hash: 0x11b6b0 ?Function11b6b0@Obj11b6b0@@QEAAPEAXAEBIPEAX0@Z
// Adapted bodies: none.
#include "Obj11b6b0.h"

// Calls the callback with its context and the arguments.
void* Obj11b6b0::Function11b6b0(const std::uint32_t& a_first, void* a_second, const std::uint32_t& a_third)
{
    return callback(context, a_first, a_second, a_third);
}
