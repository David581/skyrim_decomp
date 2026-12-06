// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6378a0 BGSLoadGameBuffer::FillFromSaveFile
// CI hash: 0x6378a0 ?FillFromSaveFile@BGSLoadGameBuffer@@QEAAXPEAVWin32FileType@@@Z
// Adapted bodies: Win32FileType::ReadBlock repeats this project's merged unit reconstruction/bssystem/Win32FileType_614170.cpp; the shared header it includes names its own.
#include "BGSLoadGameBuffer_6378a0.h"

// Guess: reads the stored size, then the buffer contents, allocating in context 0x5B.
void BGSLoadGameBuffer::FillFromSaveFile(Win32FileType* saveFile)
{
    saveFile->Function614170(&storage.size, sizeof(storage.size));
    const std::uint32_t size = storage.size;
    AutoMemContext context(0x5B);
    storage.SetSize(size);
    saveFile->ReadBlock(storage.bytes, storage.size);
}
