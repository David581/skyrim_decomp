// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the memcmp name is from the CrashLogger PDB. Same code shape as matched 0xaaaa30 (bshavok/hkLifoAllocator_aaaa30), which tail-calls memset.
// 0xaa5fe0 Owneraa5fe0::Functionaa5fe0
// memcmp: CRASHLOGGER_PDB(59818@2026.10.24)
// CI hash: 0xaa5fe0 ?Functionaa5fe0@Owneraa5fe0@@SAHPEBX0I@Z
#include "Owneraa5fe0.h"
#include <cstring>

// Compares a_size bytes at a_left and a_right and returns memcmp's result. Owner unknown: the body uses no allocator state, so it is kept as
// the file's class and made static.
int Owneraa5fe0::Functionaa5fe0(const void* a_left, const void* a_right, std::uint32_t a_size)
{
    return std::memcmp(a_left, a_right, a_size);
}
