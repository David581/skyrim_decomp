// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// 0x4c75c0 BSScrapArray::~BSScrapArray
// CI hash: 0x4c75c0 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "NavMeshInfoMap_4c75c0.h"

// Destroys a scrap-allocated array by freeing its buffer when non-null,
// resetting its element count, and invoking the BSTArrayBase destructor.
// Owned by BSScrapArray rather than NavMeshInfoMap because it directly calls
// BSScrapArrayAllocator::Deallocate and BSTArrayBase::~BSTArrayBase.
BSScrapArray::~BSScrapArray() noexcept = default;
