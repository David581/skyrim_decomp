// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x13f960 (unmapped/support/Func_13f960): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x11c400 Func_11c400::Invoke
// CI hash: 0x11c400 ?Invoke@Func_11c400@@QEAAX$$QEAPEAX$$QEAIPEAX1@Z
#include "Func_11c400.h"

// Forwards unpacked arguments to the stored callback pointer.
void Func_11c400::Invoke(void*&& arg0, std::uint32_t&& arg1, void* arg2, std::uint32_t&& arg3)
{
    fn(arg0, arg1, arg2, arg3);
}
