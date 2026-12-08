// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the memcpy name is from the CrashLogger PDB. Same code shape as matched 0xaaaa30 (bshavok/hkLifoAllocator_aaaa30), which tail-calls memset.
// 0xaa5f70 Owneraa5f70::Functionaa5f70
// memcpy: CRASHLOGGER_PDB(59818@2026.10.24)
// CI hash: 0xaa5f70 ?Functionaa5f70@Owneraa5f70@@SAXPEAXPEBXI@Z
#include "Owneraa5f70.h"
#include <cstring>

// Copies a_size bytes from a_src to a_dst. Returns nothing; memcpy's result is
// discarded. Owner unknown: the body uses no allocator state, so it is kept as
// the file's class and made static.
void Owneraa5f70::Functionaa5f70(void* a_dst, const void* a_src, std::uint32_t a_size)
{
    std::memcpy(a_dst, a_src, a_size);
}
