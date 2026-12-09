// Near miss: 66.92% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x971310 RaceSexMenu::FindOptionIndex
// Adapted bodies: none
#include "include/971310/RaceSexMenu_971310.h"

std::uint32_t RaceSexMenu::FindOptionIndex(std::int32_t category, PartSource& source)
{
    std::uint32_t result = 0;
    PartRecord* match;  // left unset when no record has the category, as in the image
    for (PartRecord* part : source.parts) {
        if (part->category == category) {
            match = part;
            break;
        }
    }
    if (match) {
        const std::uint32_t index = unk040[category].IndexOf(match);
        if (index < unk040[category].Count()) {
            result = index;
        }
    }
    return result;
}
