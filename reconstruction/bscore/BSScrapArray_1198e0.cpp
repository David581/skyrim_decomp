// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1198e0 BSScrapArray::~BSScrapArray
// CI hash: 0x1198e0 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "BSScrapArray_1198e0.h"

// Releases the scrap-heap allocation if present, zeroes the element count, and destroys the array base.
BSScrapArray::~BSScrapArray() noexcept = default;
