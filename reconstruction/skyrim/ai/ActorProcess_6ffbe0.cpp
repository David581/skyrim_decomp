// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6ffbe0 ActorProcess::Function6ffbe0
// Adapted bodies: none
#include "ActorProcess_6ffbe0.h"

// Visits every knowledge record of the high process; the list is re-read after each call.
void ActorProcess::Function6ffbe0()
{
    if (high) {
        for (std::uint32_t i = 0; i < high->knowledgeArray.size; ++i) {
            high->knowledgeArray.data[i].knowledge->Function7c4090();
        }
    }
}
