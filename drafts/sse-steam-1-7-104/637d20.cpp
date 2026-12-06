// Near miss: 51.75% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community declarations, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637d20 BGSLoadGameBuffer::ReadFixedString
// Adapted bodies: BGSLoadGameBuffer::ReadBytes repeats this project's unit for 0x637f50 (batch 16); the shared AutoMemContext header names its own.
#include "include/637d20/BGSLoadGameBuffer_637d20.h"

void BGSLoadGameBuffer::ReadFixedString(BSFixedString& result)
{
    char text[kLongestString];
    const std::uint16_t length = ReadLength();
    if (length) {
        AutoMemContext context(kStringContext);
        ReadBytes(text, length);
        text[length] = 0;
    } else {
        text[0] = 0;
    }
    result = BSFixedString(text);
}
