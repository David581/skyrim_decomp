// Source exposure: mixed (the pinned image listing and its type information; community headers; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileSBTraits, LooseFileSBTraits::AsyncFunctor: STANDIN EXE_RTTI; the image has them in an unnamed namespace inside BSResource
// LooseFileSBTraits::Read, AsyncFunctor::Finish, error, bytesRead, ToErrorCode, kPageSize, a_error, a_position, a_file, a_buffer, a_bytes, a_read, pageBytes, functor, result: GUESS(low)
// BSSystemFile_ed5730, BSSystemFileAsyncFunctor_ed5730, BSResource::ErrorCode: from the included header, labelled there
#pragma once

#include "bssystem/LooseFileAsyncChild_ed5730.h"

namespace BSResource
{
    // How streams read files that are not in an archive.
    struct LooseFileSBTraits
    {
        // Waits for one read that runs beside the caller. Its destructor is the one the compiler makes.
        struct AsyncFunctor : public BSSystemFileAsyncFunctor_ed5730
        {
            AsyncFunctor() : error(BSSystemFile_ed5730::kResultNone), bytesRead(0) {}
            virtual void Finish();  // 01; guess: stores the result

            std::uint32_t error;      // 30
            std::uint64_t bytesRead;  // 38
        };
        static_assert(sizeof(AsyncFunctor) == 0x40, "AsyncFunctor size");

        // Reads of an asynchronous file take whole pages.
        static constexpr std::uint64_t kPageSize = 0x1000;

        static ErrorCode ToErrorCode(std::int32_t a_error)
        {
            switch (a_error) {
            case BSSystemFile_ed5730::kResultNone:
                return ErrorCode::kNone;
            case BSSystemFile_ed5730::kResultOther:  // listed for a complete mapping; unknown results get the same code
                return ErrorCode::kFileError;
            case BSSystemFile_ed5730::kResultNotFound:
                return ErrorCode::kNotExist;
            case BSSystemFile_ed5730::kResultBadParameter:
                return ErrorCode::kInvalidPath;
            }
            return ErrorCode::kFileError;
        }

        static ErrorCode Read(std::uint64_t* a_position, BSSystemFile_ed5730* a_file, void* a_buffer, std::uint64_t a_bytes, std::uint64_t* a_read);  // compared: 0xed6c60
    };
}
