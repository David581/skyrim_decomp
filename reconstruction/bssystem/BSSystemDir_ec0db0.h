// Source exposure: mixed (the pinned image listing; community declarations; a class name of the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSystemDir, BSSystemDir::handle, BSSystemDir::findData, BSSystemDir::dirPath, BSSystemDir::lastError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there in the namespace BSResource, while the Fallout 4 decompilation has the class outside of it
// BSSystemDir::entryPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this function does not touch it
// BSResource, BSResource::ErrorCode, BSResource::ErrorCode::kNone, BSResource::ErrorCode::kInvalidType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the two values this function uses
// BSSystemDir::SetPath, BSSystemDir::kMaxPath, BSSystemDir::kFindDataSize, kAllFilesSuffix_1a42cfc, a_path: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSResource
{
    enum class ErrorCode : std::int32_t
    {
        kNone = 0,
        kInvalidType = 4
    };
}

// What is added to a folder's path to find everything in it.
extern const char kAllFilesSuffix_1a42cfc[];

// Walks through the entries of a folder.
class BSSystemDir
{
public:
    static constexpr std::size_t kMaxPath = 0x104;
    // The size of the find data of the Windows API.
    static constexpr std::size_t kFindDataSize = 0x140;

    // Chooses the folder to walk through; the search itself has not started yet.
    BSResource::ErrorCode SetPath(const char* a_path);  // compared: 0xec0db0

    void*                 handle;                   // 000
    std::uint8_t          findData[kFindDataSize];  // 008
    char                  dirPath[kMaxPath];        // 148
    BSResource::ErrorCode lastError;                // 24C
    std::uint64_t         entryPos;                 // 250
};
static_assert(offsetof(BSSystemDir, dirPath) == 0x148, "BSSystemDir::dirPath offset");
static_assert(offsetof(BSSystemDir, lastError) == 0x24C, "BSSystemDir::lastError offset");
static_assert(sizeof(BSSystemDir) == 0x258, "BSSystemDir size");
