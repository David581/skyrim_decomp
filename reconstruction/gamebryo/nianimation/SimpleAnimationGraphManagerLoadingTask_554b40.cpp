// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// SimpleAnimationGraphManagerLoadingTask::sub_1404F1920: CRASHLOGGER_PDB(59818@2026.10.24)
// Function554b40, Function0fc2e10, g_Scheduler554b40, Scheduler554b40, state, a_task, a_flag: GUESS(low); provisional names and shapes
// 0x554b40 SimpleAnimationGraphManagerLoadingTask::Function554b40
#include "SimpleAnimationGraphManagerLoadingTask_554b40.h"

#include <intrin.h>

void SimpleAnimationGraphManagerLoadingTask::Function554b40()
{
    // The task state moves to its queued value with one atomic compare and swap.
    if (state == 0 && _InterlockedCompareExchange(&state, 4, 0) == 0) {
        g_Scheduler554b40->Function0fc2e10(this, 0);
        return;
    }
    if (state == 1) {
        // Same atomic claim as above, from the other starting state.
        _InterlockedCompareExchange(&state, 4, 1);
    }
}
