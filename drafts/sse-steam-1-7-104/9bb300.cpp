// Near miss: 63.3% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9bb300 BSStorage::Write
// BSStorage::Write attribution to this RVA: GUESS(low)
// Owner unresolved: the historical BSStorage::Write candidate conflicts with the CrashLogger SaveStorageWrapper attribution.
// SaveStorageWrapper: CRASHLOGGER_PDB(59818@2026.10.24); the owner name the CrashLogger output gives this RVA.
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "include/9bb300/BSStorage_9bb300.h"

// Explicit instantiation is a reconstruction choice so the draft comparison can bind an out-of-line definition.
template BSStorage::ErrorCode BSStorage::Write<std::uint16_t>(std::uint16_t);
