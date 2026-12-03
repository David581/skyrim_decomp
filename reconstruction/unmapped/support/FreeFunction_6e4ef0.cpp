// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6e4ef0 Job_Combat_manager_14063FD20
// CI hash: 0x6e4ef0 ?Job_Combat_manager_14063FD20@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_6e4ef0.h"

// Calls sub_1407A5960 on the global primitive array with a zero argument, then signals
// job event index 3 through Functionec1d30.
// Owner: kept as a free function. The body reads no object of its own and the CrashLogger name
// does not give a class; the callee's class is the only class evidence, and it is not this function's owner.
void Job_Combat_manager_14063FD20()
{
    g_primitiveArray_6e4ef0->sub_1407A5960(0);
    return Functionec1d30(3);
}
