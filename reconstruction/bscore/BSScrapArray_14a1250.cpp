// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a1250 BSScrapArray::~BSScrapArray
// CI hash: 0x14a1250 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "BSScrapArray_14a1250.h"

// Releases the scrap-heap allocation if present, zeroes the element count, and destroys the array base.
// The CrashLogger PDB name (ShadowSceneNode::RemoveLight_1) and prototype do not match the body,
// which deallocates a BSScrapArrayAllocator buffer, zeroes the size, and destroys BSTArrayBase.
BSScrapArray::~BSScrapArray() noexcept = default;
