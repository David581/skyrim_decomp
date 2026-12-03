// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the memset name is from the CrashLogger PDB. Stamped as a twin of matched 0xaaaa30 (bshavok/hkLifoAllocator_aaaa30): source copied, names replaced by placeholders.
// 0xaa5f90 Owneraa5f90::Functionaa5f90
// CI hash: 0xaa5f90 ?Functionaa5f90@Owneraa5f90@@SAXPEAXHI@Z
#include "Owneraa5f90.h"
#include <cstring>

// Fills a_size bytes at a_dst with a_val. Void, not void*: the listing is a bare tail call that
// discards memset's result. Owner unknown: the body uses no allocator state, so it is kept as
// the file's class and made static.
void Owneraa5f90::Functionaa5f90(void* a_dst, std::int32_t a_val, std::uint32_t a_size)
{
    std::memset(a_dst, a_val, a_size);
}
