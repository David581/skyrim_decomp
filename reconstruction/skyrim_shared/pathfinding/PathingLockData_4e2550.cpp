// Source exposure: binary-analysis (pinned image listing and RTTI).
// Code origin: original C++ written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Cookbook: 0x3b32b0 28
// 0x4e2550 PathingLockData::~PathingLockData
// CI hash: 0x4e2550 ??1PathingLockData@@UEAA@XZ
#include "PathingLockData_4e2550.h"

// The member is destroyed before the primary base.
PathingLockData::~PathingLockData() {}
