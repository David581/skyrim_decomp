// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2c3c00 TESObjectCELL::SetTempDataOffset
// Adapted bodies: none
#include "TESObjectCELL_2c3c00.h"

// Guess: an interior cell keeps the offset itself when the file (or the file it was merged into)
// is the one the cell came from; otherwise the file records it.
void TESObjectCELL::SetTempDataOffset(TESFile* file, std::uint32_t offset)
{
    if (cellFlags & kInteriorFlag) {
        TESFile* parent = file->Function1ce8b0();
        TESFile* source = parent ? parent : file;
        if (source == GetFile(0)) {
            tempDataOffset = offset;
        } else {
            file->Function1cb700(this, offset);
        }
    }
}
