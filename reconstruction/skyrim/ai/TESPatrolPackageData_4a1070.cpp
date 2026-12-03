// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4a1070 TESPatrolPackageData::TESPatrolPackageData
// CI hash: 0x4a1070 ??0TESPatrolPackageData@@QEAA@XZ
// Adapted bodies: none
#include "TESPatrolPackageData_4a1070.h"

// Constructor: initialises the two flag bytes at offsets 08 and 09 to true and false.
TESPatrolPackageData::TESPatrolPackageData() :
    flag08(true),
    flag09(false)
{
}
