// Source exposure: mixed (local binary analysis and community declarations).
// Code origin: original; declarations reduced from pinned community headers. Stamped as a twin of matched 0xeb96a0 (bssystem/ArchiveFile_eb96a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFile::bufferAllocSize, NiFile::buffer, NiFile::isGood: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functioneb9e60, Ownereb9e60: GUESS(low) STANDIN
// NiFile: GUESS(low) STANDIN
#pragma once
#include "ArchiveFile_eb96a0.h"

class Ownereb9e60 : public NiFile
{
public:
    bool Functioneb9e60();
};
static_assert(offsetof(Ownereb9e60, bufferAllocSize) == 0x20, "buffer size offset");
static_assert(offsetof(Ownereb9e60, buffer) == 0x30, "buffer offset");
static_assert(offsetof(Ownereb9e60, isGood) == 0x44, "status offset");
