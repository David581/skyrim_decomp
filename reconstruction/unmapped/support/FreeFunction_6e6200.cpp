// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; name from the CrashLogger PDB.
// 0x6e6200 Job_JobListEnd_140640EB0
// CI hash: 0x6e6200 ?Job_JobListEnd_140640EB0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_6e6200.h"

// Ends the job list: reports event 8 and then event 9 to the job-event helper, both for slot 1.
// The compiler derives the slot constant from the event constant with lea; that is its own choice.
void Job_JobListEnd_140640EB0(void)
{
    Functionec1dd0(1, 8);
    Functionec1dd0(1, 9);
}