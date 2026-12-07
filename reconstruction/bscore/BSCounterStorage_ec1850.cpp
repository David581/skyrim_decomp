// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0xec1850 BSCounterStorage::GetSize
// 0xec1860 BSCounterStorage::GetPosition
#include "BSCounterStorage_ec1850.h"

std::size_t BSCounterStorage::GetSize() const
{
    return size;
}

std::size_t BSCounterStorage::GetPosition() const
{
    return position;
}
