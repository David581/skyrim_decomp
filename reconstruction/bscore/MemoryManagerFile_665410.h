// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManagerFile, IMemoryManagerFile: EXE_RTTI
// ~IMemoryManagerFile: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManagerFile::file, BSSystemFile::unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

class BSSystemFile
{
public:
    ~BSSystemFile();

    // 00
    std::uint64_t unk00;
    // 08
    std::uint64_t unk08;
};
static_assert(0x10 == sizeof(BSSystemFile), "a system file is two words here");

class IMemoryManagerFile
{
public:
    virtual ~IMemoryManagerFile();
};

class MemoryManagerFile : public IMemoryManagerFile
{
public:
    ~MemoryManagerFile() override;

    // 08
    BSSystemFile file;
};
static_assert(0x18 == sizeof(MemoryManagerFile), "the deleting destructor frees 0x18 bytes");
