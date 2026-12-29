// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image.
// Adapted bodies: none.
// RagdollFurnitureListener, hkpEntityListener, hkpContactListener, BSTSingletonExplicit: EXE_RTTI
// g_ragdollListener, g_ragdollInstance: GUESS(low); the listener's static object has both listener tables and its singleton pointer clears on destruction.
// The included declaration omits the empty BSTSingletonExplicit base shown by RTTI. Its cleanup is included in the listener destructor here.
#pragma once

#include "../../bshavok/RagdollFurnitureListener_403b60.h"

extern RagdollFurnitureListener* g_ragdollInstance;  // 0x31e0b60

// End the entity listener interface.
inline hkpEntityListener::~hkpEntityListener() = default;

// End the contact listener interface.
inline hkpContactListener::~hkpContactListener() = default;

// Drop the singleton reference before the listener interfaces are destroyed.
inline RagdollFurnitureListener::~RagdollFurnitureListener()
{
    g_ragdollInstance = nullptr;
}
