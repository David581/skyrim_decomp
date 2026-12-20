// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; struct layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1ea700 LEVELED_OBJECT::LEVELED_OBJECT
#include "TESLeveledList_1ea700.h"

// Default-initializes a leveled list entry with null pointers and unit count and level.
LEVELED_OBJECT::LEVELED_OBJECT()
    : form(nullptr)
    , count(1)
    , level(1)
    , itemExtra(nullptr)
{
}
