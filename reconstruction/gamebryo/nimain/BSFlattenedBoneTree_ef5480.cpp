// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef5480 BSScrapArray::~BSScrapArray
// CI hash: 0xef5480 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef5480.h"

// Calls Deallocate and clears the size when the data pointer is set, then runs the base destructor.
// BSScrapArray: GUESS(low); class name not confirmed by the bytes.
BSScrapArray::~BSScrapArray() noexcept = default;
