// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13b5ad0 bnet::UnlinkAccountFlow::GetProgress
// Adapted bodies: none
#include "UnlinkAccountFlow_13b5ad0.h"

// Returns 1.0 when complete, otherwise the tracked progress value.
float bnet::UnlinkAccountFlow::GetProgress() const
{
    if (IsComplete()) {
        return 1.0f;
    }
    return progress;
}
