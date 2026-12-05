// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c4750 ActorKnowledge::Track
// Adapted bodies: none
#include "ActorKnowledge_7c4750.h"

void ActorKnowledge::Track(ActorKnowledge* knowledge)
{
    if (g_trackedKnowledge3250810.IndexOf(knowledge) == 0xFFFFFFFF) {
        g_trackedKnowledge3250810.Append(knowledge);
    }
}
