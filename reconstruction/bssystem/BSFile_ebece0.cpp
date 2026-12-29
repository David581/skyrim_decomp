// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CrashLogger PDB names).
// Code origin: the Open body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xebece0 BSFile::Open
// CI hash: 0xebece0 ?Open@BSFile@@QEAA_N_N0@Z
// Adapted bodies: BSFile::Open from src/f4staging/f4blk_141b50000_5_f4.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSFile_ebece0.h"

// Opens the C file for the mode; a file to write that does not exist yet is created first.
bool BSFile::Open(bool a_create, bool a_textMode)
{
    if (file) {
        return true;
    }
    bufferReadSize = 0;
    bufferPos = 0;
    FreeBuffer();
    const char* format;
    switch (mode) {
    case kReadOnly:
        format = a_textMode ? kReadText_1a42c08 : kReadBinary_1a30c84;
        break;
    case kWriteOnly:
        format = a_textMode ? kWriteText_1a42c0c : kWriteBinary_1a413c4;
        break;
    default:
        format = a_textMode ? kAppendText_1a42c10 : kAppendBinary_1a413c0;
        break;
    }
    file = nullptr;
    fopen_s(&file, fileName, format);
    if (!file && mode == kWriteOnly) {
        file = nullptr;
        fopen_s(&file, fileName, a_textMode ? kCreateText_1a42c14 : kCreateBinary_1a413bc);
        if (file) {
            fclose(file);
        }
        file = nullptr;
        fopen_s(&file, fileName, format);
    }
    CheckIsGood();
    return isGood;
}
