// Source exposure: mixed (Fallout 4 sibling decompilation, bodies adapted from it; the 2013 symbol map; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b87da0.cpp:116
// BSSystemFile, BSSystemFile::Write, BSSystemFile::DoWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSResource::ErrorCode, LooseFileSBTraits, LooseFileSBTraits::Write, StreamBuffer, StreamBuffer::LockAtWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StreamBuffer::WriteAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SYMBOLS(tesv-2013-map)
// kNone, kNotExist, kInvalidPath, kFileError, BSSystemFile::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile::Error, kSuccess, kBadHandle, kFileMissing, kBadPath, kLocked, kStickyBits, StreamBuffer::FlushBuffer, StreamBuffer::flags: GUESS(medium)
// unk04, handle, pathID, stream, startPos, endPos, pos, bufferSize, buffer: GUESS(medium)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSystemFile
{
public:
    enum class Error : std::uint32_t
    {
        kSuccess = 0,
        kBadHandle = 1,
        kFileMissing = 2,
        kBadPath = 4
    };

    // Bits 29 and 31 of the flag word survive a new result.
    static constexpr std::uint32_t kStickyBits = 0xA0000000;

    // Writes and records the result in the flag word.
    Error Write(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_written)
    {
        const Error result = DoWrite(a_buffer, a_bytes, a_written);
        flags = (flags & kStickyBits) | static_cast<std::uint32_t>(result);
        return result;
    }

    Error DoWrite(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_written);  // callee at 0xec0600

    std::uint32_t flags;  // 00
    std::uint32_t unk04;  // 04
    void* handle;         // 08
};

namespace BSResource
{
    enum class ErrorCode : std::int32_t
    {
        kNone = 0,
        kNotExist = 1,
        kInvalidPath = 2,
        kFileError = 3
    };

    // How a stream buffer reaches a loose file.
    struct LooseFileSBTraits
    {
        // Writes to the file and translates its error code.
        static ErrorCode Write(BSSystemFile& a_file, const void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_written)
        {
            ErrorCode result;
            switch (a_file.Write(a_buffer, a_bytes, a_written))
            {
            case BSSystemFile::Error::kSuccess:
                result = ErrorCode::kNone;
                break;
            case BSSystemFile::Error::kBadHandle:
                result = ErrorCode::kFileError;
                break;
            case BSSystemFile::Error::kFileMissing:
                result = ErrorCode::kNotExist;
                break;
            case BSSystemFile::Error::kBadPath:
                result = ErrorCode::kInvalidPath;
                break;
            default:
                result = ErrorCode::kFileError;
                break;
            }
            return result;
        }

        std::uint32_t pathID;  // 00
    };

    // A window of a stream that is kept in memory.
    template <class Traits>
    struct StreamBuffer : Traits
    {
        static constexpr std::uint32_t kLocked = 1;

        // Gives the memory for a_position and the number of bytes that fit there.
        ErrorCode LockAtWrite(void*& a_data, std::uint32_t& a_available, std::uint64_t a_position);  // callee at 0xed6860

        ErrorCode WriteAt(const void* a_buffer, std::uint64_t a_position, std::uint64_t a_bytes,
            std::uint64_t& a_written);  // compared: 0xed7360

        // Writes the whole buffer to the stream.
        ErrorCode FlushBuffer()
        {
            std::uint64_t flushed = 0;
            return Traits::Write(stream, buffer, bufferSize, flushed);
        }

        BSSystemFile& stream;      // 08
        std::uint64_t startPos;    // 10
        std::uint64_t endPos;      // 18
        std::uint64_t pos;         // 20
        std::uint32_t bufferSize;  // 28
        void* buffer;              // 30
        std::uint32_t flags;       // 38
    };
    static_assert(sizeof(StreamBuffer<LooseFileSBTraits>) == 0x40, "StreamBuffer size");
}
