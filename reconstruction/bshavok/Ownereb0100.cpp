// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the memset name is from the CrashLogger PDB. Adapted bodies: none. Stamped as a twin of matched 0xaaaa30 (bshavok/hkLifoAllocator_aaaa30): source copied, names replaced by placeholders.
// 0xeb0100 Ownereb0100::Functioneb0100
// CI hash: 0xeb0100 ?Functioneb0100@Ownereb0100@@SAXPEAXHI@Z
#include "Ownereb0100.h"
#include <cstring>

// Fills a_size bytes at a_dst with a_val. Owner unknown: the body uses no allocator state, so it is
// kept as the file's class and made static.
void Ownereb0100::Functioneb0100(void* a_dst, std::int32_t a_val, std::uint32_t a_size)
{
    std::memset(a_dst, a_val, a_size);
}
