// Source exposure: mixed (community headers; the pinned image listing; executable RTTI and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations follow the included collection hierarchy.
// SPDX-License-Identifier: CC0-1.0
// QueuedModel: EXE_RTTI
// QueuedModel::QueuedModel, uiModelHandleIndex: GUESS(low)
// TESModelDB, TESQueuedHandles, BSQueuedResourceCollection, BSQueuedResourceCollectionBase, QueuedFile, PostFlushNotify: declared and labelled in BSQueuedResourceCollection_194880.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSQueuedResourceCollection_194880.h"

// A queued model load: the model and the handles of the resources it needs.
class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    explicit QueuedModel(std::uint32_t a_priority);  // compared: 0x192f70

    std::int32_t uiModelHandleIndex;  // 88, -1 when the model has no handle
};
static_assert(offsetof(QueuedModel, uiModelHandleIndex) == 0x88, "QueuedModel::uiModelHandleIndex offset");
static_assert(sizeof(QueuedModel) == 0x90, "QueuedModel size");
