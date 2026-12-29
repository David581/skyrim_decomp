// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x90e890 ReadConsoleFile
// CI hash: 0x90e890 ?ReadConsoleFile@@YAIPEBD_N@Z
// Adapted bodies: ReadConsoleFile, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_d_f4_mbstarrayheap-bstarray.cpp:157 (CC0-1.0)
#include "FreeFunction_90e890.h"

#include <string.h>

// Reads console macros and hotkeys from a text file, replaces the ones with a known name and sorts both lists; gives the number of lines used.
std::uint32_t ReadConsoleFile(const char* a_fileName, bool a_default)
{
    std::uint32_t count = 0;
    BSFile        file(a_fileName, BSFile::kReadOnly, 0x2800, false);
    if (g_allowConsoleFile20ba958 && file && file.Open(false, false)) {
        bool readsMacros = true;
        char line[kLineLength];
        while (file.GetLine(line, kLineLength, '\n')) {
            char* const separator = strchr(line, '=');
            if (separator) {
                char* const name = BSStringUtilities::Rstrip(line);
                char* const command = BSStringUtilities::Rstrip(separator + 1);
                *separator = 0;
                if (readsMacros) {
                    std::uint32_t index = FindMacro(name);
                    if (index == kNotFound) {
                        index = g_consoleMacros3256038.Add();
                    }
                    g_consoleMacros3256038[index] = ConsoleMacro(name, command, a_default);
                } else {
                    std::uint32_t index = FindHotkey(name);
                    if (index == kNotFound) {
                        index = g_consoleHotkeys3256050.Add();
                    }
                    g_consoleHotkeys3256050[index] = ConsoleHotkey(name, command, a_default);
                }
                ++count;
            } else if (_strnicmp(line, kText1970b30, 9) == 0) {
                readsMacros = false;
            }
        }
        g_consoleMacros3256038.Sort();
        g_consoleHotkeys3256050.Sort();
    }
    return count;
}
