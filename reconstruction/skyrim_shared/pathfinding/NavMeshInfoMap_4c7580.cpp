// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG MIT declarations; CrashLogger PDB name hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c7580 BSScrapArray::~BSScrapArray
// CI hash: 0x4c7580 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "NavMeshInfoMap_4c7580.h"

// Destroys a scrap-allocated array by freeing its buffer when present, clearing its size, and
// running BSTArrayBase::~BSTArrayBase. Owned by BSScrapArray rather than NavMeshInfoMap because
// its only callees are BSScrapArrayAllocator::Deallocate and BSTArrayBase::~BSTArrayBase.
BSScrapArray::~BSScrapArray() noexcept = default;
