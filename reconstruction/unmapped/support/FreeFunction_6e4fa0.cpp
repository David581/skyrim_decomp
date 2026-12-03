// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; name from the CrashLogger PDB.
// 0x6e4fa0 Job_JobListEnd_14063FDD0
// CI hash: 0x6e4fa0 ?Job_JobListEnd_14063FDD0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_6e4fa0.h"

// Calls Functionec1d30 with 1, then calls Functionec1dd0 with 1 and 1 as its last statement.
void Job_JobListEnd_14063FDD0()
{
    Functionec1d30(1);
    return Functionec1dd0(1, 1);
}
