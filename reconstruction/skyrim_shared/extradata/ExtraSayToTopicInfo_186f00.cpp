// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x186f00 ExtraSayToTopicInfo::~ExtraSayToTopicInfo
// CI hash: 0x186f00 ??1ExtraSayToTopicInfo@@UEAA@XZ
#include "ExtraSayToTopicInfo_186f00.h"

// Does its own cleanup, then hands over to BSExtraData.
ExtraSayToTopicInfo::~ExtraSayToTopicInfo()
{
    if (unk38) {
        unk38->Function5ece70(this);
    }
    unk38 = nullptr;
}
