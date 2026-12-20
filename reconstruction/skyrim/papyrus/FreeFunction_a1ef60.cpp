// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa1ef60 CenterOnCellAndWait
// Adapted bodies: none
#include "FreeFunction_a1ef60.h"

// Starts a latent CenterOnCell operation. When it cannot be queued, the latent call returns false to the
// script at once.
bool CenterOnCellAndWait(ScriptVM* vm, std::uint32_t stackId, void* self, const void* target)
{
    (void)self;
    if (!QueueTeleportWait(GetTeleportHelper(), target, 0, stackId, vm)) {
        ScriptVariable result(false);
        vm->ReturnFromLatent(stackId, &result);
    }
    return true;
}
