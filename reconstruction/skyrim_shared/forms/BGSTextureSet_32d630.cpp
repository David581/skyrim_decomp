// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x32d630 BGSTextureSet::GetTESTexture
// Adapted bodies: none
#include "BGSTextureSet_32d630.h"

#include <cstddef>

// Returns the texture slot for a_index, or null when the index is outside 0..7.
// Owner: this is a member of BGSTextureSet, the class the CrashLogger PDB names for this
// address; the eight 16-byte slots match the PDB's 128-byte textures array. The PDB
// prototype (void, no index) does not match the bytes, which return a pointer.
BGSTextureSetSlot* BGSTextureSet::GetTESTexture(int a_index)
{
    if (a_index < 8) {
        return &entries[static_cast<std::ptrdiff_t>(a_index) + 4];
    }
    return nullptr;
}
