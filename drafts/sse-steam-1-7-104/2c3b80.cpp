// Near miss: 87.7% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c3b80 TESObjectCELL::Function2c3b80
// Adapted bodies: none
#include "include/2c3b80/TESObjectCELL_2c3b80.h"

// Guess: an interior cell answers with the offset it keeps when the file (or the file it was
// merged into) is the one the cell came from; otherwise the file records the offset itself.
std::uint32_t TESObjectCELL::Function2c3b80(TESFile* a_file)
{
    if (cellFlags & kInteriorFlag) {
        TESFile* parent = a_file->GetLastParent();
        TESFile* own = GetFile(0);
        TESFile* source = parent ? parent : a_file;
        if (source == own) {
            return tempDataOffset;
        }
        return a_file->Function1cb640(this);
    }
    return 0;
}
