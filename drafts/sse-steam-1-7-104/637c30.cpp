// Near miss: 67.26% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637c30 BGSLoadGameBuffer::ReadBSFixedString
// Adapted bodies: BGSLoadGameBuffer::ReadBytes repeats this project's unit reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637f50.h; the shared header it includes names its own.
#include "include/637c30/BGSLoadGameBuffer_637c30.h"

// A string saved as a 16-bit length and its characters, without a terminator.
void BGSLoadGameBuffer::ReadBSFixedString(BSFixedString& name)
{
    char characters[0x400];
    std::uint16_t length;
    ReadBytes(&length, sizeof(length));
    if (length) {
        AutoMemContext context(0x5B);
        ReadBytes(characters, length);
        characters[length] = 0;
    } else {
        characters[0] = 0;
    }
    name = BSFixedString(characters);
}
