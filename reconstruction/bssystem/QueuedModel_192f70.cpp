// Source exposure: mixed (community headers; the pinned image listing; executable RTTI and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x192f70 QueuedModel::QueuedModel
// Adapted bodies: none
#include "QueuedModel_192f70.h"

// Starts an empty collection of model handles and marks the model as having no handle yet.
QueuedModel::QueuedModel(std::uint32_t a_priority) :
    TESQueuedHandles(a_priority, nullptr),
    uiModelHandleIndex(-1)
{
}
