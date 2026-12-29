// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling names and the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString_909f90, c_str, Script_909f90: STANDIN GUESS(low); views of BSString and Script in CommonLibSSE-NG
// AutoMemContext, BSTArray, BSScrapArray, ConsoleLog: from the included headers, labelled there
// Function909f90, ConsoleLine_909f90, command, finder, MakeTemporary1e6260, AssignText3435e0, PostReloadInit65c000, ExpandLine90d680, SplitText90c750, g_string1970bc8, g_string1970d80, g_value3255e40, g_lines3256070, g_consoleLog31dfb70, g_reloaded3230522, kConsoleContext, kTextSize, kStartLength, kFinderEnd, data, size, capacity, unk00, unk58, unk60, a_text, a_buffer, a_size, a_separator, a_parts, a_keepEmpty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSScrapArray.h"
#include "../../skyrim/interface/ConsoleLog_90f1b0.h"

// The engine's owning string. Its destructor has a visible body in the merged header, which the list here calls instead.
class BSString_909f90
{
public:
    ~BSString_909f90();  // callee at 0x10d6a0

    // The characters, or the empty text when there are none.
    const char* c_str() const { return data ? data : ""; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString_909f90) == 0x10, "BSString_909f90 size");

extern const char g_string1970bc8[];  // data at 0x1970bc8, the text that starts a line for every object
extern const char g_string1970d80[];  // data at 0x1970d80, the start of the script that finds the objects

// A text that is compiled and run. Partial view: the merged views of the class have either the constructor or the text.
class Script_909f90
{
public:
    Script_909f90();   // callee at 0x342a40
    ~Script_909f90();  // callee at 0x342ac0

    void MakeTemporary1e6260();                  // callee at 0x1e6260
    void AssignText3435e0(const char* a_text);   // callee at 0x3435e0

    std::uint8_t  unk00[0x58];  // 00
    std::uint64_t unk58;        // 58
    std::uint8_t  unk60[0x20];  // 60
};
static_assert(sizeof(Script_909f90) == 0x80, "Script_909f90 size");

extern std::uint64_t g_value3255e40;  // data at 0x3255e40

// One line typed into the console: what it does and, when it is for several objects, how these are found.
struct ConsoleLine_909f90
{
    ConsoleLine_909f90()
    {
        command.MakeTemporary1e6260();
        finder.MakeTemporary1e6260();
        command.unk58 = g_value3255e40;
        finder.unk58 = g_value3255e40;
    }

    Script_909f90 command;  // 00
    Script_909f90 finder;   // 80
};
static_assert(sizeof(ConsoleLine_909f90) == 0x100, "ConsoleLine_909f90 size");

extern BSTArray<ConsoleLine_909f90> g_lines3256070;       // data at 0x3256070
extern ConsoleLog*                  g_consoleLog31dfb70;  // data at 0x31dfb70
extern bool                         g_reloaded3230522;    // data at 0x3230522

void PostReloadInit65c000();                                                                                                      // callee at 0x65c000
bool ExpandLine90d680(const char* a_text, char* a_buffer, std::uint32_t a_size);                                                  // callee at 0x90d680
void SplitText90c750(const char* a_text, const char* a_separator, BSScrapArray<BSString_909f90>& a_parts, bool a_keepEmpty);  // callee at 0x90c750

void Function909f90(const char* a_text);  // compared: 0x909f90
