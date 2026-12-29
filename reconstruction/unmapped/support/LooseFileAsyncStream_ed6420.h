// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xed63c0 (reconstruction/unmapped/support/FreeFunction_ed63c0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LooseFileAsyncStream_ed6420, BSResource::LooseFileStreamBase_ed6420: EXE_RTTI; there the classes are named without the suffix
// BSSystemFile_ed6420, BSSystemFile_ed6420::DoTruncate, LooseFileAsyncStream_ed6420::DoTruncate: SYMBOLS(tesv-2013-map)
// Truncate, kKeep, flags, unk08, file, error, a_size: GUESS(low)
// unk10, unk18: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/AsyncArchiveStream_ec9b20.h"
#include "../../bssystem/LooseFileLocation_ed5030.h"

// A file of the system, with the result of its last operation in the lower bits of the flags.
class BSSystemFile_ed6420
{
public:
    // The flags that stay when a new result is kept.
    static constexpr std::uint32_t kKeep = 0xA0000000;

    // Changes the length of the file and keeps the result.
    FileError_ed5030 Truncate(std::uint64_t a_size) const
    {
        const FileError_ed5030 error = DoTruncate(a_size);
        flags &= kKeep;
        flags |= static_cast<std::uint32_t>(error);
        return error;
    }

    FileError_ed5030 DoTruncate(std::uint64_t a_size) const;  // callee at 0xebfec0, declared only

    mutable std::uint32_t flags;  // 00
    std::uint64_t         unk08;  // 08
};
static_assert(sizeof(BSSystemFile_ed6420) == 0x10, "BSSystemFile_ed6420 size");

namespace BSResource
{
    // The merged LooseFileStreamBase in LooseFileAsyncStream_ed5580.h has no file.
    struct LooseFileStreamBase_ed6420
    {
        virtual ~LooseFileStreamBase_ed6420();

        std::uint64_t       unk08;  // 08
        std::uint64_t       unk10;  // 10
        std::uint64_t       unk18;  // 18
        BSSystemFile_ed6420 file;   // 20
    };
    static_assert(sizeof(LooseFileStreamBase_ed6420) == 0x30, "LooseFileStreamBase_ed6420 size");

    // LooseFileAsyncBase, which lies behind the two bases, is left out: nothing here needs it.
    class LooseFileAsyncStream_ed6420 : public LooseFileStreamBase_ed6420, public AsyncStream_ec9b20
    {
    public:
        ErrorCode DoTruncate(std::uint64_t a_size) const override;  // 09, compared: 0xed6420
    };
}
