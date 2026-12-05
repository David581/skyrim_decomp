// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing only
// 0x204160 QueuedPromoteReferencesTask::Function204160
// Adapted bodies: none
#include "QueuedPromoteReferencesTask_204160.h"

void QueuedPromoteReferencesTask::Function204160()
{
    std::uint8_t savedFlag = 1;
    if (BSResource::IEntryDB::QIsPrimaryLoadingThread()) {
        savedFlag = g_loadFlag331b50c;
        g_loadFlag331b50c = 0;
    }
    g_processor219e5b8->Process(&refsA, field48, &refsB);
    if (BSResource::IEntryDB::QIsPrimaryLoadingThread()) {
        g_loadFlag331b50c = savedFlag;
    }
}
