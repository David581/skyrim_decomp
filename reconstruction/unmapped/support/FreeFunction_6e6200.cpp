// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; name from the CrashLogger PDB.
// 0x6e6200 Job_JobListEnd_140640EB0
// CI hash: 0x6e6200 ?Job_JobListEnd_140640EB0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_6e6200.h"

// Calls the job-event helper with slot index 1 and event index 8, then with slot index 1
// and event index 9. Each slot index is the event index minus a fixed offset (7, then 8).
void Job_JobListEnd_140640EB0(void)
{
    std::uint32_t eventIndex = 8;
    Functionec1dd0(eventIndex - 7, eventIndex);
    eventIndex = 9;
    Functionec1dd0(eventIndex - 8, eventIndex);
}
