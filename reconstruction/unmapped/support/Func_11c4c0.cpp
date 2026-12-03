// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x13fa30 (unmapped/support/Func_13fa30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x11c4c0 Func_11c4c0::Invoke
// CI hash: 0x11c4c0 ?Invoke@Func_11c4c0@@SAXP6AXPEAXI0I@Z$$QEAPEAX$$QEAI03@Z
#include "Func_11c4c0.h"

// Forwards unpacked arguments to the callback pointer passed in fn.
void Func_11c4c0::Invoke(Callback fn, void*&& arg0, std::uint32_t&& arg1, void* arg2, std::uint32_t&& arg3)
{
    fn(arg0, arg1, arg2, arg3);
}
