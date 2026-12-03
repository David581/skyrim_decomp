// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: EXE_RTTI
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// buffer, unk18, unk1C, unk20, bufferPosition, GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::~BGSLoadGameBuffer: EXE_RTTI; a destructor takes its class name
// heap, a_memory: GUESS(low); the scrap heap the buffer was taken from (NG leaves this word unnamed)
#pragma once

#include <cstdint>

class ScrapHeap
{
public:
    void Deallocate(void* a_memory);
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();  // compared: 0x637850
    virtual std::uint8_t GetVersion();

    void*         buffer;          // 08
    ScrapHeap*    heap;            // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
