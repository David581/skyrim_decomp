// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11b6b0 (unmapped/support/Obj11b6b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x130900 Obj130900::Function130900
// CI hash: 0x130900 ?Function130900@Obj130900@@QEAAPEAXAEBIPEAX0@Z
#include "Obj130900.h"

// Calls the callback with its context and the arguments.
void* Obj130900::Function130900(const std::uint32_t& a_first, void* a_second, const std::uint32_t& a_third)
{
    return callback(context, a_first, a_second, a_third);
}
