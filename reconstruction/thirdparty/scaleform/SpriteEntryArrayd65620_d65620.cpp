// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the cited CommonLibSSE-NG body (ResizeNoConstruct, through PointArrayD98220_d98220); the rest is original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd65620 SpriteEntryArrayd65620::Resize
// Adapted bodies: as stated in the header.
#include "SpriteEntryArrayd65620_d65620.h"

void SpriteEntryArrayd65620::Resize(std::size_t newSize)
{
    const std::size_t oldSize = count;
    ResizeNoConstruct(this, newSize);
    if (newSize > oldSize) {
        SpriteEntryd65620* slot = entries + oldSize;
        for (std::size_t remaining = newSize - oldSize; remaining != 0; --remaining) {
            ::new (slot) SpriteEntryd65620();
            ++slot;
        }
    }
}
