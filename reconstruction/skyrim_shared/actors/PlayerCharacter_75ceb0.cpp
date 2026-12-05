// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75ceb0 PlayerCharacter::GetTintMask
// Adapted bodies: none
#include "PlayerCharacter_75ceb0.h"

TintMask* PlayerCharacter::GetTintMask(std::uint32_t tintType, std::uint32_t index)
{
    std::uint32_t seen = 0;
    TintMask* found = nullptr;
    std::uint32_t i = 0;
    do {
        if (i >= tintMasks.size) {
            break;
        }
        TintMask* mask = tintMasks.data[i];
        if (mask->type == tintType) {
            if (seen == index) {
                found = mask;
            } else {
                ++seen;
            }
        }
        ++i;
    } while (!found);
    return found;
}
