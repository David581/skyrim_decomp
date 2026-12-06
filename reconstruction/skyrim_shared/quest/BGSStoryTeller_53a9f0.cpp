// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x53a9f0 BGSStoryTeller::FindQuestsForAllEventsInQueue
// Adapted bodies: none
#include "BGSStoryTeller_53a9f0.h"

void BGSStoryTeller::FindQuestsForAllEventsInQueue()
{
    if (queuedStartQuests.size != 0 || runningQuests.size != 0) {
        g_storyEventSource->Function534690();
        Function3d2ec0();
        GetStoryEventConsumer()->Function5336e0();
        g_isDispatching = false;
        Function53a370();
        g_isDispatching = true;
    }
}
