// Source exposure: mixed (pinned image listing; CrashLogger PDB name; reconstruction headers; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing.
// 0x6e5980 Job_JobListEnd
// CI hash: 0x6e5980 ?Job_JobListEnd@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_6e5980.h"

#include "../leaves/Unk11696e0_11696e0.h"
#include "FreeFunction_ec1dd0.h"

// Passes the flag of the global object to the event helper with slot index 1: event index 8
// when the flag is set, otherwise event index 6.
void Job_JobListEnd()
{
    Unk11696e0* object = g_jobListEnd_6e5980;
    const bool flag = object->Function11696e0();
    Functionec1dd0(1, flag ? 8u : 6u);
}
