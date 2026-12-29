// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_o2.cpp:146
// SPDX-License-Identifier: CC0-1.0
// Function43d250, a_path, a_useExtension, ResourceKey_43d250, ResourceKey_43d250::unk00, ResourceKey_43d250::unk04, ResourceKey_43d250::unk08, GenerateFromPath_ed4140, HasEntry_ecd760, Function118990, g_archive219dee8, kPathFormat17e1068, kEmpty1b58020, kModelExtension17f7028, kMaxPath: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

// The hashed form of a file's path.
struct ResourceKey_43d250
{
    ResourceKey_43d250() : unk00(0), unk04(0), unk08(0) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(ResourceKey_43d250) == 0xC, "ResourceKey_43d250 size");

void GenerateFromPath_ed4140(ResourceKey_43d250& a_out, const char* a_path);  // callee at 0xed4140, declared only
bool HasEntry_ecd760(void* a_database, const ResourceKey_43d250& a_key);      // callee at 0xecd760, declared only

int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990, declared only

extern void*      g_archive219dee8;
extern const char kPathFormat17e1068[];
extern const char kEmpty1b58020[];
extern const char kModelExtension17f7028[];

bool Function43d250(const char* a_path, bool a_useExtension);  // compared: 0x43d250
