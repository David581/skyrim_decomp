// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc745e0 isValidPatch
// CI hash: 0xc745e0 ?isValidPatch@@YAHAEBUPatchInfo_c745e0@@@Z
// Adapted bodies: none
#include "FreeFunction_c745e0.h"

// Tells whether the names fit the versions: each version that is there needs its name, but a patch between two versions
// may leave the new name out. A side without a version has no name.
int isValidPatch(const PatchInfo_c745e0& a_patch)
{
    if (a_patch.oldVersion == PatchInfo_c745e0::kNoVersion) {
        if (a_patch.oldName || a_patch.newVersion == PatchInfo_c745e0::kNoVersion || !a_patch.newName) {
            return false;
        }
    } else if (a_patch.newVersion == PatchInfo_c745e0::kNoVersion) {
        if (!a_patch.oldName || a_patch.newName) {
            return false;
        }
    } else if (!a_patch.oldName) {
        return false;
    }
    return true;
}
