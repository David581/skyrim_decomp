// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2c3c90 TESObjectCELL::GetInteriorFileOffset
// Adapted bodies: none
#include "TESObjectCELL_2c3c90.h"

// Guess: an interior cell's offset in its own file (or the file that one was merged into) is kept
// in its interior data; any other file looks the cell up in its own table.
std::uint32_t TESObjectCELL::GetInteriorFileOffset(TESFile* file) const
{
    std::uint32_t offset = 0;
    if (cellFlags & kInteriorFlag) {
        if (file->GetRootFile() == GetFile(0)) {
            if (INTERIOR_DATA* interior = InteriorDataOrNull()) {
                offset = interior->unk5C;
            }
        } else {
            offset = file->GetInteriorOffsetForCell(this);
        }
    }
    return offset;
}
