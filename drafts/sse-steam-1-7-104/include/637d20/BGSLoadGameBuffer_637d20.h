// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community declarations, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: EXE_RTTI
// buffer, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFixedString, BGSLoadGameBuffer::ReadBytes, BGSLoadGameBuffer::ReadLength, kStringContext, kLongestString, destination, byteCount, length, raw, text, result, handle, source, gap10, gap18, gap1C, gap20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "AutoMemContext.h"

// the allocation context strings are read under
constexpr std::uint32_t kStringContext = 0x5B;
// the room for one saved string and its terminator
constexpr std::uint32_t kLongestString = 0x400;

class BSFixedString
{
public:
    BSFixedString(const char* text);
    ~BSFixedString();

    BSFixedString& operator=(BSFixedString&& source);

    // 00
    const char* handle;
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    // Copies the next bytes of the buffer and moves past them.
    void ReadBytes(void* destination, std::uint32_t byteCount)
    {
        std::memcpy(destination, static_cast<const std::uint8_t*>(buffer) + bufferPosition, byteCount);
        bufferPosition += byteCount;
    }

    // Takes the next two bytes of the buffer as a string length.
    std::uint16_t ReadLength()
    {
        std::uint16_t raw;
        ReadBytes(&raw, sizeof(raw));
        return raw;
    }

    // Reads a length-prefixed string and stores it in result.
    void ReadFixedString(BSFixedString& result);

    // 08
    void* buffer;
    std::uint64_t gap10;
    std::uint32_t gap18;
    std::uint32_t gap1C;
    std::uint32_t gap20;
    // 24
    std::uint32_t bufferPosition;
};
