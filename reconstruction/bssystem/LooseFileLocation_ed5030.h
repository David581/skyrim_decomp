// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileLocation_ed5030: EXE_RTTI; there the class is BSResource::LooseFileLocation
// DoDelete: SYMBOLS(tesv-2013-map)
// prefix, minimumAsyncPacketSize, asyncSupported, Location, ErrorCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FileError_ed5030, FileError_ed5030::kNone, kUnk1, kUnk2, kUnk4, kFileError_ed5030, ToErrorCode_ed5030, DeleteFile_ec0250, NormalizePath_ed7070, Unlockeb1380, a_error, a_path, a_source, a_target, a_fileName, a_end, path, FullPath_ed5030, full, fileName, end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/Unlockeb1380.h"
#include "LocationTree_ed13b0.h"

// guess: what an operation on a file of the system ends with; only the numbers are known.
enum class FileError_ed5030 : std::uint32_t
{
    kNone = 0,
    kUnk1 = 1,
    kUnk2 = 2,
    kUnk4 = 4,
};

FileError_ed5030 DeleteFile_ec0250(const char* a_path);  // callee at 0xec0250, declared only

// guess: a path below a prefix, and where the last part of the path without the prefix starts and ends.
struct FullPath_ed5030
{
    char        path[260];  // 000
    const char* fileName;   // 108
    const char* end;        // 110
};
static_assert(offsetof(FullPath_ed5030, fileName) == 0x108, "fileName offset");

// Copies a path with one kind of separator, and tells where its last part starts and ends in the source.
// Callee at 0xed7070, declared only.
void NormalizePath_ed7070(const char* a_source, char* a_target, const char*& a_fileName, const char*& a_end);

namespace BSResource
{
    // guess: the merged ErrorCode ends before this value.
    constexpr ErrorCode kFileError_ed5030 = static_cast<ErrorCode>(3);

    // Gives the result of the resource system for the result of a file operation.
    inline ErrorCode ToErrorCode_ed5030(FileError_ed5030 a_error)
    {
        switch (a_error) {
        case FileError_ed5030::kNone:
            return ErrorCode::kNone;
        case FileError_ed5030::kUnk1:
            return kFileError_ed5030;
        case FileError_ed5030::kUnk2:
            return ErrorCode::kNotExist;
        case FileError_ed5030::kUnk4:
            return ErrorCode::kInvalidPath;
        default:
            return kFileError_ed5030;
        }
    }

    // The merged LooseFileLocation in CacheDrive_edaa90.h declares no member function, and its prefix is a plain pointer.
    class LooseFileLocation_ed5030 : public Location
    {
    public:
        ErrorCode DoDelete(const char* a_path) override;  // 08, compared: 0xed5030

        Unlockeb1380  prefix;                  // 10
        std::uint32_t minimumAsyncPacketSize;  // 18
        bool          asyncSupported;          // 1C
    };
    static_assert(offsetof(LooseFileLocation_ed5030, prefix) == 0x10, "prefix offset");
    static_assert(sizeof(LooseFileLocation_ed5030) == 0x20, "LooseFileLocation_ed5030 size");
}
