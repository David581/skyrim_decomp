// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through the included headers: CrashLogger PDB names and sibling symbol names).
// Code origin: DoRead is written from the pinned image listing; the asynchronous read follows LooseFileSBTraits::Read and the last step the merged unit 0xed6490, both named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LooseFileSBTraits::Read from bssystem/LooseFileSBTraits_ed6c60.cpp (MIT); Func1 at 0xed6490 from unmapped/support/AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64_ed6490.cpp (CC0-1.0).
// LooseFileStream_ed6010, LooseFileStreamBase_ed6010, Stream_ed6010: EXE_RTTI STANDIN; views of the BSResource classes without the suffix, the merged views in bssystem/LooseFileStream_ed5d20.h and unmapped/support/LooseFileStream_ed5b40.h leave the position and the window unnamed, and the one in bssystem/LooseFileStream_ed62b0.h declares only DoSetEndOfStream, with an error type of its own, and leaves the window unnamed
// prefix, dirName, fileName, file, totalSize, flags, DoOpen, DoClose, DoGetKey, DoGetInfo, DoClone, DoRead, a_buffer, a_toRead, a_read, a_info, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LooseFileWindow_ed6010, ReadAt, LooseFile_ed6010, GetResult: STANDIN GUESS(low); the merged window and file with one more function each
// location, position, window, a_position, a_bytes, functor, pageBytes, result, newPosition, Traits: GUESS(low)
// LooseFileWindow_ed66d0, LooseFileSBTraits, BSSystemFile_ed5730, BSTSmartPointer, ErrorCode, Info, Stream, Location: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "unmapped/support/LooseFileWindow_ed66d0.h"

// The window of a file that is kept in memory, with a read the merged class lacks.
class LooseFileWindow_ed6010 : public LooseFileWindow_ed66d0
{
public:
    // Copies a_bytes from a_position of the file and stores how many there were.
    BSResource::ErrorCode ReadAt(void* a_buffer, std::uint64_t a_position, std::uint64_t a_bytes, std::uint64_t& a_read);  // callee at 0xed6da0
};

// A file that keeps the result of its last call.
struct LooseFile_ed6010 : public BSSystemFile_ed5730
{
    // The result of the last call without the flags.
    std::uint32_t GetResult() const { return status & ~kStateFlags; }
};

// The synchronous stream, up to the slot compared here.
class Stream_ed6010
{
public:
    virtual ~Stream_ed6010();                                                                                               // 00
    virtual BSResource::ErrorCode DoOpen() = 0;                                                                             // 01
    virtual void                  DoClose() = 0;                                                                            // 02
    virtual std::uint64_t         DoGetKey() const;                                                                         // 03
    virtual BSResource::ErrorCode DoGetInfo(BSResource::Info& a_info);                                                      // 04
    virtual void                  DoClone(BSTSmartPointer<BSResource::Stream>& a_out) const = 0;                            // 05
    virtual BSResource::ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const = 0;          // 06

    mutable std::uint64_t totalSize;  // 08; the community layout has 32 bits here, this function stores 64
    std::uint32_t         flags;      // 10
};
static_assert(sizeof(Stream_ed6010) == 0x18, "Stream_ed6010 size");

// The part all loose-file streams share.
class LooseFileStreamBase_ed6010
{
public:
    virtual ~LooseFileStreamBase_ed6010();  // 00

    const char*              prefix;    // 08
    const char*              dirName;   // 10
    const char*              fileName;  // 18
    mutable LooseFile_ed6010 file;      // 20
};
static_assert(sizeof(LooseFileStreamBase_ed6010) == 0x30, "LooseFileStreamBase_ed6010 size");

// A synchronous stream over a loose file.
class LooseFileStream_ed6010 : public LooseFileStreamBase_ed6010, public Stream_ed6010
{
public:
    BSResource::ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const override;  // compared: 0xed6010

    BSResource::Location*   location;  // 48
    mutable std::uint64_t   position;  // 50
    LooseFileWindow_ed6010* window;    // 58
};
static_assert(offsetof(LooseFileStream_ed6010, position) == 0x50, "position offset");
static_assert(sizeof(LooseFileStream_ed6010) == 0x60, "LooseFileStream_ed6010 size");
