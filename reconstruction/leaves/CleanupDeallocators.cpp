// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original conditional sized-deallocator template.
// CleanupDeallocators, methods and callees: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
// 0x888710 CleanupDeallocators::Delete888710
// CI hash: 0x888710 ?Delete888710@CleanupDeallocators@@SAPEAXPEAXI@Z
// 0x894750 CleanupDeallocators::Delete894750
// CI hash: 0x894750 ?Delete894750@CleanupDeallocators@@SAPEAXPEAXI@Z
// 0x8a4a90 CleanupDeallocators::Delete8a4a90
// CI hash: 0x8a4a90 ?Delete8a4a90@CleanupDeallocators@@SAPEAXPEAXI@Z
// 0x8c0220 CleanupDeallocators::Delete8c0220
// CI hash: 0x8c0220 ?Delete8c0220@CleanupDeallocators@@SAPEAXPEAXI@Z
#include "CleanupDeallocators.h"

void* CleanupDeallocators::Delete888710(void* object, unsigned int flags)
{
    CleanupTarget8e4de0(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 312ull);
    }
    return object;
}

void* CleanupDeallocators::Delete894750(void* object, unsigned int flags)
{
    CleanupTarget8e4de0(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 328ull);
    }
    return object;
}

void* CleanupDeallocators::Delete8a4a90(void* object, unsigned int flags)
{
    CleanupTarget8e4de0(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 320ull);
    }
    return object;
}

void* CleanupDeallocators::Delete8c0220(void* object, unsigned int flags)
{
    CleanupTarget8e4de0(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 320ull);
    }
    return object;
}
