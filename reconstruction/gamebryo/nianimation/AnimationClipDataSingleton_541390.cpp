// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x541390 AnimationClipDataSingleton::~AnimationClipDataSingleton
// CI hash: 0x541390 ??_GAnimationClipDataSingleton@@UEAAPEAXI@Z
// Adapted bodies: none
#include "AnimationClipDataSingleton_541390.h"

// The scalar deleting destructor: the file list, then the table, then the singleton base clears its instance.
AnimationClipDataSingleton::~AnimationClipDataSingleton() {}
