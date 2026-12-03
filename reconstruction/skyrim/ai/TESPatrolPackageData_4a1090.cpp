// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4a1090 TESPatrolPackageData::TESPatrolPackageData
// CI hash: 0x4a1090 ??0TESPatrolPackageData@@QEAA@G@Z
// Adapted bodies: none
#include "TESPatrolPackageData_4a1090.h"

// Constructor taking a packed two-byte flag word: the low byte becomes bRepeatable
// and the high byte becomes bStartAtNearestPoint.
TESPatrolPackageData::TESPatrolPackageData(std::uint16_t a_flags)
{
    bRepeatable = static_cast<std::uint8_t>(a_flags);
    bStartAtNearestPoint = static_cast<std::uint8_t>(a_flags >> 8);
}
