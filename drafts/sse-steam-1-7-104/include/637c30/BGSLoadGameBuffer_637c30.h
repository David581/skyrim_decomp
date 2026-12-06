// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::buffer, BGSLoadGameBuffer::bufferPosition, BGSLoadGameBuffer::GetVersion, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadBSFixedString, BSFixedString::BSFixedString, BSFixedString::operator=, BSFixedString::~BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::ReadBytes, BGSLoadGameBuffer::gap10, BGSLoadGameBuffer::gap18, BGSLoadGameBuffer::gap1C, BGSLoadGameBuffer::gap20, BSFixedString::text, destination, byteCount, name, length, characters, source: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "AutoMemContext.h"

class BSFixedString
{
public:
    BSFixedString(const char* source);
    ~BSFixedString();

    BSFixedString& operator=(const BSFixedString& source);

    const char* text;
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();

    // Copies the next bytes of the buffer and moves past them.
    void ReadBytes(void* destination, std::size_t byteCount)
    {
        std::memcpy(destination, static_cast<const std::uint8_t*>(buffer) + bufferPosition, byteCount);
        bufferPosition += static_cast<std::uint32_t>(byteCount);
    }

    void ReadBSFixedString(BSFixedString& name);

    void*         buffer;
    std::uint64_t gap10;
    std::uint32_t gap18;
    std::uint32_t gap1C;
    std::uint32_t gap20;
    std::uint32_t bufferPosition;
};
