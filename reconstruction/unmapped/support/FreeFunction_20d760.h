// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h, sibling sources and sibling symbol-file names).
// Code origin: declarations written from the pinned image listing; the .cpp says which half of the body is adapted.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function20d760, ScrapBuffer_20d760, FixedString_20d760, File_20d760, Table_20d760, TableMgr_20d760, FindTable_2102a0, ReadEntry_211980, g_tableMgr_20d760, g_tableArg_20d760, g_tableFlag_20d760, g_prefix_20d760: GUESS(low) STANDIN
// IsLocalized, ReadData, data, unk00, name58, unk15C, kPrefixCompared, kTextContext_20d760, ResolveString_20d760, kPrefixLength, subrecordSize2A0, a_size, a_align, a_text, a_out, a_mgr, a_name, a_arg, a_flag, a_table, a_id, a_buffer, a_bufSize, a_file: GUESS(low)
// The merged skyrim_shared/forms/TESDescription_1e1590.h declares this function on BGSLocalizedStringDL for its callers; its buffer keeps the pointer private, and its file view has neither the name nor the size read here.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <utility>

#include "../../bscore/AutoMemContext.h"

struct ScrapBuffer_20d760
{
    ScrapBuffer_20d760(std::size_t a_size, std::size_t a_align);  // callee: 0xcddf40
    ~ScrapBuffer_20d760();                                        // callee: 0xcddfd0

    char* data;  // 00
};
static_assert(sizeof(ScrapBuffer_20d760) == 0x8, "ScrapBuffer_20d760 size");

struct FixedString_20d760
{
    explicit FixedString_20d760(const char* a_text);  // callee: 0xeb0f90
    ~FixedString_20d760();                            // callee: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_20d760) == 0x8, "FixedString_20d760 size");

struct File_20d760
{
    bool IsLocalized() const;       // callee: 0x1ce650
    void ReadData(void* a_out);     // callee: 0x1cdf30

    std::uint64_t unk00[11];         // 00
    char          name58[0x104];     // 58, guess: the length
    std::uint8_t  unk15C[0x144];     // 15C
    std::uint32_t subrecordSize2A0;  // 2A0
};
static_assert(offsetof(File_20d760, name58) == 0x58, "File_20d760::name58 offset");
static_assert(offsetof(File_20d760, subrecordSize2A0) == 0x2A0, "File_20d760::subrecordSize2A0 offset");

struct Table_20d760;
struct TableMgr_20d760;

Table_20d760* FindTable_2102a0(TableMgr_20d760* a_mgr, const FixedString_20d760* a_name, void* a_arg, bool a_flag);  // callee: 0x2102a0
void          ReadEntry_211980(Table_20d760* a_table, std::uint32_t a_id, ScrapBuffer_20d760* a_buffer, std::uint32_t a_bufSize);  // callee: 0x211980

extern TableMgr_20d760 g_tableMgr_20d760;
extern void*           g_tableArg_20d760;
extern bool            g_tableFlag_20d760;
extern const char      g_prefix_20d760[];

const char* Function20d760(const std::uint32_t* a_id, File_20d760* a_file, ScrapBuffer_20d760* a_buffer, std::uint32_t a_bufSize);  // compared: 0x20d760
