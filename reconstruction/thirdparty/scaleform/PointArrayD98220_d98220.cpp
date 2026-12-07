// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the cited CommonLibSSE-NG body (ResizeNoConstruct and PushBack); the rest is original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd98220 PointArrayD98220::PushBack
// Adapted bodies: as stated in the header (adapted from CommonLibSSE-NG, MIT).
#include "PointArrayD98220_d98220.h"

void PointArrayD98220::PushBack(const IndexedOffset& value)
{
    ResizeNoConstruct(this, size + 1);
    ::new (data + size - 1) IndexedOffset(value.index, value.offset);
}
