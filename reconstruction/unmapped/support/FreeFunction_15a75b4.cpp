// Source exposure: binary-analysis (pinned image listing).
// Code origin: original from local binary analysis
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a75b4 InitializeRuntimeStages
// CI hash: 0x15a75b4 InitializeRuntimeStages
// Adapted bodies: none
#include "FreeFunction_15a75b4.h"

// Roll back the first stage only when the second stage fails.
extern "C" bool InitializeRuntimeStages()
{
    if (!EnterRuntimeStage()) {
        return false;
    }
    if (!EnterRuntimeStage()) {
        LeaveRuntimeStage();
        return false;
    }
    return true;
}
