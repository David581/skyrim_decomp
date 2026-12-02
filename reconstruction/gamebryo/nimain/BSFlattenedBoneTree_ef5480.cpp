// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef5480 BSScrapArray::~BSScrapArray
// CI hash: 0xef5480 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef5480.h"

// Releases the scrap-heap allocation if present, zeroes the element count, and destroys the array base.
// The inventory guessed BSFlattenedBoneTree for this address; the callees (BSScrapArrayAllocator::Deallocate
// and BSTArrayBase::~BSTArrayBase) identify it as a BSScrapArray destructor.
BSScrapArray::~BSScrapArray() noexcept = default;
