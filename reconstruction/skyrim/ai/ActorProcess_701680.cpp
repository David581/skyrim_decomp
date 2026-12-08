// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x701680 ActorProcess::Function701680
// Adapted bodies: none
#include "ActorProcess_701680.h"

// With high-process data present, records a handle for a_ref and the data pointer.
void ActorProcess::Function701680(BSHandleSource* a_ref, void* a_data)
{
    if (high) {
        std::uint32_t handle;
        high->reanimateHandle = *CreateRefHandleId(&handle, a_ref);
        high->reanimateData = a_data;
    }
}
