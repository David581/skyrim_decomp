// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf08460 NiSkinPartition::ForEachPartition
// Adapted bodies: none
#include "NiSkinPartition_f08460.h"

void NiSkinPartition::ForEachPartition(void* a_context)
{
    const std::uint32_t count = numPartitions;
    for (std::uint32_t i = 0; i < count; ++i) {
        Unk_25(a_context, i);
    }
}
