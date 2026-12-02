// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3d1610 TESQuest::Function3d1610
// CI hash: 0x3d1610 ?Function3d1610@TESQuest@@QEAAXPEAVJobList@@@Z
// Adapted bodies: none
#include "TESQuest_3d1610.h"

// Queues this quest on the given job list with the shared job callback, at priority 0.
// Differs from the CrashLogger PDB prototype, which lists only `this`: the listing also takes the job list as its second argument.
// Owner stays TESQuest: `this` is passed as the job context, and the job list is the callee's object.
void TESQuest::Function3d1610(JobList* jobList) {
    return jobList->QueueJob(&JobCallback, this, 0);
}
