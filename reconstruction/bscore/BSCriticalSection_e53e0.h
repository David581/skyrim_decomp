// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// g_textureListLock: GUESS(low)
// BSCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); as in BSCriticalSection_1d250.h
#pragma once

#include "BSCriticalSection_1d250.h"

// NiSourceTexture.h and NiTexture_ef3d50.h declare this global with types of their own, without a constructor or a destructor.
extern BSCriticalSection g_textureListLock;
