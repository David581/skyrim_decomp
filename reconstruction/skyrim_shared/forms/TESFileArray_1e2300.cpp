// Source exposure: mixed (sibling sources; the pinned image listing; the sources of the included headers: community declarations, CrashLogger PDB names and sibling symbol names).
// Code origin: adapted from the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_0_f4.cpp:46
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140151180.cpp:72 (the names result, entry and equal)
// 0x1e2300 TESFileArray::Remove
// Adapted bodies: TESFileArray::Remove, from the cited line (CC0-1.0)
// pos, count, i, j, result, entry, equal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// file, scratch: GUESS(low)
#include "TESFileArray_1e2300.h"

// The lists are shared, so this one never changes: the list without the file is looked up, and built when there is none yet.
const TESFileArray* TESFileArray::Remove(TESFile* a_file) const
{
    const TESFileArray* result;
    std::uint32_t       pos = 0;
    std::uint32_t       count = size;
    while (pos < count && elements[pos] != a_file) {
        ++pos;
    }

    switch (count - pos) {
    case 0:  // the file is not in the list
        result = this;
        break;
    case 1: {  // it is the last one
        result = nullptr;
        for (std::uint32_t i = 0; !result && i < g_fileArrays21a37e8.iSize; ++i) {
            const TESFileArray* entry = static_cast<const TESFileArray**>(g_fileArrays21a37e8.QBuffer())[i];
            bool                equal = entry->size == count - 1;
            for (std::uint32_t j = 0; equal && j < entry->size; ++j) {
                TESFile* file = elements[j];
                equal = entry->elements[j] == file;
            }
            if (equal) {
                result = entry;
            }
        }
        if (!result) {
            result = new TESFileArray(*this, nullptr);
            g_fileArrays21a37e8.Add(result);
        }
        break;
    }
    default:  // others come after it
        FileScratch   scratch(count - 1);
        std::uint32_t j = 0;
        for (; j < pos; ++j) {
            scratch.elements[j] = elements[j];
        }
        for (std::uint32_t i = j + 1; i < size; ++i) {
            scratch.elements[j++] = elements[i];
        }
        result = GetOrCreate(scratch.elements, scratch.size);
        break;
    }
    return result;
}
