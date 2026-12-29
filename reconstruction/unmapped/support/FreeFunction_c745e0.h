// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// isValidPatch: CRASHLOGGER_PDB(59818@2026.10.24)
// PatchInfo_c745e0, oldName, newName, oldVersion, newVersion, kNoVersion, a_patch: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: how a class changes from one version to the next; it is new without an old version and gone without a new one.
struct PatchInfo_c745e0
{
    static constexpr std::int32_t kNoVersion = -1;

    const char*  oldName;     // 00
    const char*  newName;     // 08
    std::int32_t oldVersion;  // 10
    std::int32_t newVersion;  // 14
};
static_assert(offsetof(PatchInfo_c745e0, oldVersion) == 0x10, "oldVersion offset");
static_assert(offsetof(PatchInfo_c745e0, newVersion) == 0x14, "newVersion offset");

int isValidPatch(const PatchInfo_c745e0& a_patch);  // compared: 0xc745e0
