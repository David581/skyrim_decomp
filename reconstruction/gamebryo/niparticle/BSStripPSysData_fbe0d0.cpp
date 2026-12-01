// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfbe0d0 BSStripPSysData::GetPointCount
// Adapted bodies: none
#include "BSStripPSysData_fbe0d0.h"

// Returns the point count of the strip at a_index in this object's strip table.
std::uint16_t BSStripPSysData::GetPointCount(std::uint16_t a_index)
{
    return stripData[a_index].pointCount;
}
