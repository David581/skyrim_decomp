// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through the included merged headers also sibling sources and FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileStream_ed5e60, LooseFileStreamBase_ed5e60, Stream_ed5e60: EXE_RTTI STANDIN; views of the BSResource classes without the suffix
// DoOpen, totalSize, flags, kWritable, prefix, dirName, fileName, file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile_ed5e60::DoGetSize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemFile_ed5e60, StreamBuffer_ed5e60: GUESS(low) STANDIN; BSSystemFile in the community library, StreamBuffer in the merged StreamBuffer_ed7360.h
// BSSystemFile_ed5e60::GetSize, Error, kSuccess, kBadHandle, kFileMissing, kBadPath, kStickyBits, handle, a_size, result: GUESS(low)
// stream, startPos, endPos, pos, bufferSize, kWriteBack, kBuffered, kWholeFile, location, position, CreateBuffer, Functioned6b20: GUESS(low)
// LooseFileStream_ed5e60::buffer, StreamBuffer_ed5e60::buffer, unk00, unk04, a_stream, a_bufferSize, a_buffer, a_writable, a_arg2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CacheDrive_edaa90.h"

namespace BSResource
{
    // An operating-system file. The headers that declare BSSystemFile cannot be included together with those of the locations.
    class BSSystemFile_ed5e60
    {
    public:
        enum Error : std::uint32_t
        {
            kSuccess = 0,
            kBadHandle = 1,
            kFileMissing = 2,
            kBadPath = 4
        };

        // Bits 29 and 31 of the flag word survive a new result.
        static constexpr std::uint32_t kStickyBits = 0xA0000000;

        // Asks for the size and records the result in the flag word.
        std::uint32_t GetSize(std::uint64_t& a_size)
        {
            const std::uint32_t result = DoGetSize(a_size);
            flags &= kStickyBits;
            flags |= result;
            return result;
        }

        std::uint32_t DoGetSize(std::uint64_t& a_size);  // callee at 0xec0710

        std::uint32_t flags;   // 00
        std::uint32_t unk04;   // 04
        void*         handle;  // 08
    };
    static_assert(sizeof(BSSystemFile_ed5e60) == 0x10, "BSSystemFile_ed5e60 size");

    // A window of a loose file that is kept in memory; the bytes follow this header. The merged StreamBuffer of
    // StreamBuffer_ed7360.h starts with a 32-bit member where 64 bits are cleared here, and that header declares ErrorCode a
    // second time.
    struct StreamBuffer_ed5e60
    {
        static constexpr std::uint32_t kWriteBack = 2;

        StreamBuffer_ed5e60(BSSystemFile_ed5e60* a_stream, std::uint32_t a_bufferSize, void* a_buffer, bool a_writable) :
            unk00(0),
            stream(a_stream),
            startPos(0),
            endPos(0),
            pos(0),
            bufferSize(a_bufferSize),
            buffer(a_buffer),
            flags(a_writable ? kWriteBack : 0)
        {}

        std::uint64_t        unk00;       // 00
        BSSystemFile_ed5e60* stream;      // 08
        std::uint64_t        startPos;    // 10
        std::uint64_t        endPos;      // 18
        std::uint64_t        pos;         // 20
        std::uint32_t        bufferSize;  // 28
        void*                buffer;      // 30
        std::uint32_t        flags;       // 38
    };
    static_assert(sizeof(StreamBuffer_ed5e60) == 0x40, "StreamBuffer_ed5e60 size");

    // The part of a loose-file stream that owns the file.
    struct LooseFileStreamBase_ed5e60
    {
        virtual ~LooseFileStreamBase_ed5e60();  // 00

        std::uint32_t Functioned6b20(bool a_writable, bool a_arg2);  // callee at 0xed6b20, declared only

        const char*         prefix;    // 08
        const char*         dirName;   // 10
        const char*         fileName;  // 18
        BSSystemFile_ed5e60 file;      // 20
    };
    static_assert(sizeof(LooseFileStreamBase_ed5e60) == 0x30, "LooseFileStreamBase_ed5e60 size");

    // The stream interface, up to the slot compared here.
    class Stream_ed5e60
    {
    public:
        static constexpr std::uint32_t kWritable = 1;
        static constexpr std::uint32_t kBuffered = 2;
        static constexpr std::uint32_t kWholeFile = 4;

        virtual ~Stream_ed5e60();         // 00
        virtual ErrorCode DoOpen() = 0;   // 01

        std::uint64_t totalSize;  // 08
        std::uint32_t flags;      // 10
    };
    static_assert(sizeof(Stream_ed5e60) == 0x18, "Stream_ed5e60 size");

    // A synchronous stream over a loose file, with the file and the buffer that the merged views leave out.
    class LooseFileStream_ed5e60 : public LooseFileStreamBase_ed5e60, public Stream_ed5e60
    {
    public:
        ~LooseFileStream_ed5e60() override;
        ErrorCode DoOpen() override;  // 01, compared: 0xed5e60

        LooseFileLocation*   location;  // 48
        std::uint64_t        position;  // 50
        StreamBuffer_ed5e60* buffer;    // 58

    private:
        void CreateBuffer();  // inlined in DoOpen
    };
    static_assert(offsetof(LooseFileStream_ed5e60, location) == 0x48, "location offset");
    static_assert(sizeof(LooseFileStream_ed5e60) == 0x60, "LooseFileStream_ed5e60 size");
}
