// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c7640 BSScrapArray::~BSScrapArray
// CI hash: 0x4c7640 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "NavMeshInfoMap_4c7640.h"

// Releases the scrap-array buffer if allocated, clears the element count, and destroys the base.
// Owned by BSScrapArray rather than NavMeshInfoMap because it calls BSScrapArrayAllocator::Deallocate and BSTArrayBase::~BSTArrayBase.
BSScrapArray::~BSScrapArray() noexcept = default;
