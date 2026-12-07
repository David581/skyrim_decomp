// Source exposure: mixed (image RTTI; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x98d9b0 KinectUserEventData::~KinectUserEventData
// CI hash: 0x98d9b0 ??_GKinectUserEventData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "KinectUserEventData_98d9b0.h"

// The scalar deleting destructor: releases both strings (last member first), then frees the 0x20-byte object.
KinectUserEventData::~KinectUserEventData() {}
