// Source exposure: mixed (the pinned image listing; and through the included headers names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, labelled there).
// Code origin: the hash of the file name follows the merged unmapped/support/NameHash_ed3d50 (0xed3d50), itself adapted from the sibling; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed3eb0 PathID_ed3eb0::PathID_ed3eb0
// CI hash: 0xed3eb0 ??0PathID_ed3eb0@@QEAA@PEBD0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:1228
// Adapted bodies: PathID_ed3eb0::PathID_ed3eb0, its second half after the merged NameHash_ed3d50::NameHash_ed3d50.
#include "PathID_ed3eb0.h"

#include "unmapped/support/NameHash_ed3d50.h"

namespace
{
    // The two characters that stand between folders in a path.
    constexpr std::int32_t kSlash = 0x2F;
    constexpr std::int32_t kBackslash = 0x5C;
}

// Hashes the folder without a separator at its end, but keeps one that is the whole folder. Of the name, the hash covers what stands before
// the last dot, and up to four letters after that dot are packed into the extension. A name without a dot gives a hash of zero.
PathID_ed3eb0::PathID_ed3eb0(const char* a_folder, const char* a_name)
{
    file = 0;
    extension = 0;
    directory = 0;
    if (a_folder) {
        const char* current = a_folder;
        std::int32_t last = 0;
        for (std::int32_t character = *current; character; character = *++current) {
            last = character;
        }
        const char* end;
        if (last == kBackslash || last == kSlash) {
            end = current - 1;
            if (end == a_folder) {
                end = current;
            }
        } else {
            end = current;
        }
        BSResource::HashName(directory, a_folder, static_cast<std::uint32_t>(end - a_folder), BSResource::GetRemapTable());
    }
    if (a_name) {
        const char* const remap = BSResource::GetRemapTable();
        const std::uint32_t* table = nullptr;
        const char* current = a_name;
        const char* start = a_name;
        std::uint32_t crc = 0;
        std::uint32_t packed = 0;
        NameTables_ed3d50::CrcTable(table);
        for (std::int32_t character = *current; character; character = *++current) {
            if (character == '.') {
                while (start < current) {
                    const std::int32_t index = remap[*start++];
                    crc = (crc >> 8) ^ table[(index ^ crc) & 0xFF];
                }
            }
        }
        if (start < current) {
            const std::int32_t dot = *start++;
            if (dot == '.') {
                if (start < current) {
                    packed = remap[*start++];
                    if (start < current) {
                        packed |= remap[*start++] << 8;
                        if (start < current) {
                            packed |= remap[*start++] << 16;
                            if (start < current) {
                                packed |= remap[*start] << 24;
                            }
                        }
                    }
                }
            }
        }
        file = crc;
        extension = packed;
    }
}
