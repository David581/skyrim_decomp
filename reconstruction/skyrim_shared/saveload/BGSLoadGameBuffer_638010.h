// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::~BGSLoadGameBuffer, ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::block, BGSLoadGameBuffer::heap, BGSLoadGameBuffer::blockSize: GUESS(low)
// BGSLoadGameBuffer::unk1C, BGSLoadGameBuffer::unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class ScrapHeap
{
public:
    void Deallocate(void* block);
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    void*         block;      // 08
    ScrapHeap*    heap;       // 10
    std::uint32_t blockSize;  // 18
    std::uint32_t unk1C;      // 1C
    std::uint64_t unk20;      // 20
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "size from the deleting destructor");
