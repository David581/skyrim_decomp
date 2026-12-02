// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3f0700 BSScrapArray::~BSScrapArray
// CI hash: 0x3f0700 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "TESTopic_3f0700.h"

// Destroys a scrap-backed array: deallocates the buffer if non-null, resets the
// element count to zero, and runs the BSTArrayBase destructor. Owned by
// BSScrapArray rather than TESTopic because it calls
// BSScrapArrayAllocator::Deallocate and destroys the BSTArrayBase subobject.
BSScrapArray::~BSScrapArray() noexcept = default;
