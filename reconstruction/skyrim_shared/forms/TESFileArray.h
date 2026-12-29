// Source exposure: mixed (CrashLogger layout, sibling declarations and the pinned image listing).
// Code origin: adapted from the cited sibling declarations; layout checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESFileContainer.cpp:143 (TESFileArray)
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESFileContainer.cpp:189 (Matches)
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESFileContainer.cpp:202 (WouldEqual)
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESFileContainer.cpp:218 (WouldEqualMinusEnd)
// TESFileArray: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFileArray::TESFileArray, TESFileArray::Matches, TESFileArray::WouldEqual, TESFileArray::WouldEqualMinusEnd: SIBLING(fo4-private@1b765c70, author-permission)
// TESFile: STANDIN SIBLING(fo4-private@1b765c70, author-permission)
// pElements, uiNumElements: SIBLING(fo4-private@1b765c70, author-permission) GUESS(medium); from the sibling's BSStaticArray base
// AllocateElements: GUESS(low); called before the constructor copies the files
#pragma once

#include <cstdint>

class TESFile;

class TESFileArray
{
public:
    TESFileArray(TESFile* const* a_files, std::uint32_t a_size);  // compared: 0x1e2770
    void AllocateElements();  // 0x1e2d10, callee bound by position

    bool Matches(const TESFile* const* a_files, std::uint32_t a_size) const;  // compared: 0x1e2840
    bool WouldEqual(const TESFileArray& a_array, TESFile* a_last) const;     // compared: 0x1e28a0
    bool WouldEqualMinusEnd(const TESFileArray& a_array) const;              // compared: 0x1e2940

    TESFile**     pElements;      // 00
    std::uint32_t uiNumElements;  // 08
};
static_assert(sizeof(TESFileArray) == 0x10, "TESFileArray size");
