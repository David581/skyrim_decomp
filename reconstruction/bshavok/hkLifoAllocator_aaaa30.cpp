// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the memset name is from the CrashLogger PDB.
// 0xaaaa30 hkLifoAllocator::Functionaaaa30
// Adapted bodies: none
#include "hkLifoAllocator_aaaa30.h"

#include <cstring>

// Fills a_size bytes at a_dst with a_val. Void, not void*: the listing is a bare tail call that
// discards memset's result. Owner unknown: the body uses no allocator state, so it is kept as
// the file's class and made static.
void hkLifoAllocator::Functionaaaa30(void* a_dst, std::int32_t a_val, std::uint32_t a_size)
{
    std::memset(a_dst, a_val, a_size);
}
