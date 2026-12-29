// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: the constructor is adapted from the Fallout 4 decompilation; offsets, sizes and callees are read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x63a310 SaveStorageWrapper::SaveStorageWrapper
// CI hash: 0x63a310 ??0SaveStorageWrapper@@QEAA@AEAVBGSSaveLoadFile@@@Z
// Adapted bodies: SaveStorageWrapper::SaveStorageWrapper (momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0a370.cpp, CC0-1.0)
#include "SaveStorageWrapper_63a310.h"

#include <utility>

// Wraps an open save file and gives the storage a buffer of five megabytes to write into.
SaveStorageWrapper::SaveStorageWrapper(BGSSaveLoadFile& a_file) :
    file(a_file), startPosition(a_file.GetFilePosition())
{
    swapBytes = false;
    std::unique_ptr<StreamBuffer> newBuffer(new StreamBuffer(0x500000, 8));
    buffer = std::move(newBuffer);
    hasBuffer = buffer != nullptr;
}
