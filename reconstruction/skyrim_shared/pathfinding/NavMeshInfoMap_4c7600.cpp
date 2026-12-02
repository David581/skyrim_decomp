// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG MIT declarations; CrashLogger PDBs).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c7600 BSScrapArray::~BSScrapArray
// CI hash: 0x4c7600 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "NavMeshInfoMap_4c7600.h"

// Owner is BSScrapArray rather than the file's guessed NavMeshInfoMap class:
// the destructor checks data at 0x08, calls BSScrapArrayAllocator::Deallocate
// on the base allocator, zeroes size at 0x18, and destroys BSTArrayBase at 0x18.
BSScrapArray::~BSScrapArray() noexcept = default;
