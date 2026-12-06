// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2c3d20 TESObjectCELL::SetInteriorFileOffset
// Adapted bodies: none
#include "TESObjectCELL_2c3d20.h"

// Guess: an interior cell keeps the offset for its own file (or the file that one was merged into)
// in its interior data; any other file records it in its own table.
void TESObjectCELL::SetInteriorFileOffset(TESFile* file, std::uint32_t offset)
{
    if (cellFlags & kInteriorFlag) {
        TESFile* parent = file->GetLastParent();
        TESFile* source = parent ? parent : file;
        if (source == GetFile(0)) {
            if (INTERIOR_DATA* interior = InteriorDataOrNull()) {
                interior->unk5C = offset;
            }
        } else {
            file->SetInteriorOffsetForCell1cb7f0(this, offset);
        }
    }
}
