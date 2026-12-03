// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3ee370 TESTopic::Function3ee370
// Cookbook: 0x3ee370 16
// Adapted bodies: none
#include "TESTopic_3ee370.h"

void TESTopic::Function3ee370()
{
    for (std::uint32_t i = 0; i < numTopicInfos; ++i) {
        TESTopicInfo* info = topicInfos[i];
        if (info && TestBit(info->data.flags, TOPIC_INFO_DATA::kSayOnceBit) && info->saidOnce) {
            info->ResetSaidOnceFlags();
        }
    }
}
