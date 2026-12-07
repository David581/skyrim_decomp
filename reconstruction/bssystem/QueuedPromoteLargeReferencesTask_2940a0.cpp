// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2940a0 QueuedPromoteLargeReferencesTask::Function2940a0
// Adapted bodies: none
#include "QueuedPromoteLargeReferencesTask_2940a0.h"

bool QueuedPromoteLargeReferencesTask::Function2940a0(char* buffer, std::uint32_t bufferSize)
{
    TESObjectCELL* const target = cell;
    const std::uint32_t id = target->formID;
    const char* const editorID = target->GetFormEditorID();
    const std::int32_t gridY = target->GetDataY();
    FormatText(buffer, bufferSize, kLargeRefsTaskFormat181c0c8, target->GetDataX(), gridY, editorID, id);
    return true;
}
