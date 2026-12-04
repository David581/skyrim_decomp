// Source exposure: mixed (the pinned image listing; through FreeFunction_422220.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x422220 GetMaxPlayerPlaceableRunes_1403C1780
// CI hash: 0x422220 ?GetMaxPlayerPlaceableRunes_1403C1780@@YAHXZ
// Adapted bodies: none
#include "FreeFunction_422220.h"

// Copies the stored limit into a local, passes the local to the query for id 0x13, and returns it.
int GetMaxPlayerPlaceableRunes_1403C1780()
{
    std::int32_t value = g_runeLimitValue;
    QueryRuneValue(0x13, g_runeQuerySource, &value);
    return value;
}
