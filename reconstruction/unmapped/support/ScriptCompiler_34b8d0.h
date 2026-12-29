// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ScriptCompiler::CountLinesToBlockEnd_34b8d0, from the function at that line (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_c_o2.cpp:392, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_c_o2.cpp:392
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptCompileData, ScriptLine, ScriptLine::lineNumber, ScriptLine::statement, ScriptCompileData::errorLine, ScriptCompileData::lines: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the offsets are those of this build
// ScriptCompiler: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleListNode, BSSimpleListNode::item, BSSimpleListNode::next: GUESS(low); BSSimpleList::Node in CommonLibSSE-NG, with the members item and next

// ScriptCompiler::CountLinesToBlockEnd_34b8d0, ScriptError_34a130, Statement, Statement::kShort, Statement::kLong, Statement::kFloat, Statement::kIf, Statement::kElse, Statement::kElseIf, Statement::kEndIf, Statement::kInvalid, kMaxNesting, kNotFound, ScriptLine::unk004, ScriptCompileData::unk00, ScriptCompileData::unk2C, a_data, a_format, a_line, count, depth, found, node, line: GUESS(low); the class is the one of the neighbouring functions
// g_format183b9a8, g_format183b988, g_format183b9c8: GUESS(low); messages, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>

// One line of a script being compiled.
struct ScriptLine
{
    std::uint32_t lineNumber;     // 000
    std::uint8_t  unk004[0x40C];  // 004
    std::int32_t  statement;      // 410
};
static_assert(offsetof(ScriptLine, statement) == 0x410, "ScriptLine::statement offset");

// A list whose first node is part of the list itself.
template <class T>
struct BSSimpleListNode
{
    T                 item;  // 00
    BSSimpleListNode* next;  // 08
};

// The state of one compilation.
struct ScriptCompileData
{
    std::uint8_t                  unk00[0x28];  // 00
    std::uint32_t                 errorLine;    // 28
    std::uint8_t                  unk2C[0x4C];  // 2C
    BSSimpleListNode<ScriptLine*> lines;        // 78
};
static_assert(offsetof(ScriptCompileData, errorLine) == 0x28, "ScriptCompileData::errorLine offset");
static_assert(offsetof(ScriptCompileData, lines) == 0x78, "ScriptCompileData::lines offset");

// The kinds of script lines that matter to the search for the end of a block.
enum Statement : std::int32_t
{
    kShort = 0x12,
    kLong = 0x13,
    kFloat = 0x14,
    kIf = 0x16,
    kElse = 0x17,
    kElseIf = 0x18,
    kEndIf = 0x19,
    kInvalid = 0xFFFF
};

constexpr std::int32_t kMaxNesting = 10;
constexpr std::int32_t kNotFound = -1;

void ScriptError_34a130(ScriptCompileData* a_data, const char* a_format, ...);  // callee at 0x34a130

extern const char g_format183b9a8[];
extern const char g_format183b988[];
extern const char g_format183b9c8[];

class ScriptCompiler
{
public:
    // Counts the lines after the given one up to the end of its block.
    std::int32_t CountLinesToBlockEnd_34b8d0(ScriptCompileData* a_data, const std::uint32_t& a_line);  // compared: 0x34b8d0
};
