// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ScriptCompiler::VerifyBlocks, from ScriptCompiler::VerifyBlocks (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_c_o2.cpp:256, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_c_o2.cpp:256
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptCompileData, ScriptLine, ScriptLine::lineNumber, ScriptLine::statement, ScriptCompileData::errorLine, ScriptCompileData::lines: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the offsets are those of this build
// ScriptCompiler: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleListNode, BSSimpleListNode::item, BSSimpleListNode::next: GUESS(low); BSSimpleList::Node in CommonLibSSE-NG, with the members item and next

// ScriptCompiler::VerifyBlocks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptError_34a130, Statement, Statement::kBegin, Statement::kEnd, Statement::kShort, Statement::kLong, Statement::kFloat, Statement::kRef, Statement::kScriptName, ScriptLine::unk004, ScriptCompileData::unk00, ScriptCompileData::unk2C, a_data, a_format, inBlock, node, line: GUESS(low); the declaration words are guesses from the script language
// g_format183b8a0, g_format183b8d0, g_format183b8f0: GUESS(low); messages, named by their addresses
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

// The kinds of script lines that matter to the block check.
enum Statement : std::int32_t
{
    kBegin = 0x10,
    kEnd = 0x11,
    kShort = 0x12,
    kLong = 0x13,
    kFloat = 0x14,
    kScriptName = 0x1D,
    kRef = 0x1F
};

void ScriptError_34a130(ScriptCompileData* a_data, const char* a_format, ...);  // callee at 0x34a130

extern const char g_format183b8a0[];
extern const char g_format183b8d0[];
extern const char g_format183b8f0[];

class ScriptCompiler
{
public:
    bool VerifyBlocks(ScriptCompileData* a_data);  // compared: 0x34b6d0
};
