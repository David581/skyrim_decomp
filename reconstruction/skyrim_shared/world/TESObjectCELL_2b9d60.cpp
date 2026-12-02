// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2b9d60 TESObjectCELL::Function2b9d60
// CI hash: 0x2b9d60 ?Function2b9d60@TESObjectCELL@@QEAAXPEAVJobList@@PEAX@Z
// Adapted bodies: none
#include "TESObjectCELL_2b9d60.h"

// Stores a context pointer on the cell and queues a job on the given job list.
// Differs from the CrashLogger PDB prototype by taking the job list and context parameters used in the listing.
void TESObjectCELL::Function2b9d60(JobList* jobList, void* context) {
    unk140 = context;
    return jobList->QueueJob(&JobCallback, this, 0);
}
