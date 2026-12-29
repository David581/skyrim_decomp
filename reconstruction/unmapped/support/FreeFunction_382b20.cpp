// Source exposure: mixed (community headers and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x382b20 Function382b20
// CI hash: 0x382b20 ?Function382b20@@YAIPEAVTESTopic@@@Z
// Adapted bodies: none.
#include "FreeFunction_382b20.h"

// Clears the said-once state of every response of a topic, and stops at the first response that does not report 1.
// Always returns 1, also without a topic.
std::uint32_t Function382b20(TESTopic* a_topic)
{
    if (a_topic) {
        for (std::uint32_t i = 0; i < a_topic->numTopicInfos; ++i) {
            if (Function382b00(a_topic->topicInfos[i]) != 1) {
                // NOTE: original ends the loop by moving the index to the end
                i = a_topic->numTopicInfos;
            }
        }
    }
    return 1;
}
