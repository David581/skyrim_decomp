// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the BSFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xebe730 BSFile::BSFile
// CI hash: 0xebe730 ??0BSFile@@QEAA@PEBDW4OpenMode@NiFile@@_K_N@Z
// Adapted bodies: BSFile::BSFile from src/f4staging/f4blk_141b50000_4_f4.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSFile_ebe730.h"

// Takes the name and the mode; a file to write is opened at once, a file to read is only looked for.
BSFile::BSFile(const char* a_name, OpenMode a_mode, std::size_t a_bufferSize, bool a_textMode)
{
    set_endian_swap(false);
    mode = a_mode;
    bufferAllocSize = static_cast<std::uint32_t>(a_bufferSize);
    bufferReadSize = 0;
    bufferPos = 0;
    buffer = nullptr;
    file = nullptr;
    trueFilePos = 0;
    ioSize = 0;
    result = 0;
    fileSize = 0;
    useAuxBuffer = false;
    auxBuffer = nullptr;
    auxTrueFilePos = -1;
    auxBufferMinIndex = auxBufferMaxIndex = 0;
    if (strlen(a_name) >= sizeof(fileName)) {
        fileName[0] = 0;
    } else {
        strcpy_s(fileName, sizeof(fileName), a_name);
        if (a_mode == kWriteOnly) {
            Open(false, a_textMode);
        }
    }
    if (a_mode == kReadOnly) {
        isGood = FileExists();
    }
}
