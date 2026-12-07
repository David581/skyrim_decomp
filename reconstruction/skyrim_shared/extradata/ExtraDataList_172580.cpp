// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172580 ExtraDataList::Function172580
// Adapted bodies: none
#include "ExtraDataList_172580.h"

// Stores both alpha cutoff bytes, adding the alpha cutoff record first when the list has none.
void ExtraDataList::Function172580(std::uint8_t threshold, std::uint8_t baseThreshold)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraAlphaCutoff* extra = static_cast<ExtraAlphaCutoff*>(GetByType(ExtraDataType::kAlphaCutoff));
    if (!extra) {
        extra = new ExtraAlphaCutoff();
        Add(extra);
    }
    extra->threshold = threshold;
    extra->baseThreshold = baseThreshold;
}
