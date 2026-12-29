// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through BSString_60b4f0.h, the sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// TESDataHandler, TESFile, CloseTES, LookupModByName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetChecked: CRASHLOGGER_PDB(59818@2026.10.24)
// BSString: from bscore/BSString_60b4f0.h, labelled there; FileFinder_603f40, FindFile, g_fileFinder_33016a0: from unmapped/support/FreeFunction_603f40.h, labelled there
// ContentRecord60a720, ContentTexts60a720, ContentInfo60a720, a_content, name, path, info, kind, index, first, second, texts, a_info, a_other, Function60a720, Function60a410, Function60b4f0, Function125b1d0, Function1bd7e0, Functionec0250, g_dataHandler219ded8, g_format1905750, g_format1905758, kNameSize, kNoLimit: GUESS(low)
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "unmapped/support/FreeFunction_603f40.h"

class TESFile
{
public:
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0
    bool CloseTES(bool a_force);      // callee at 0x1cac40
};

class TESDataHandler
{
public:
    TESFile* LookupModByName(const char* a_name);  // callee at 0x1bd730
    void     Function1bd7e0(TESFile* a_file);      // callee at 0x1bd7e0
};

extern TESDataHandler* g_dataHandler219ded8;

// What a piece of content is, with two texts.
struct ContentTexts60a720
{
    ContentTexts60a720(const ContentTexts60a720& a_other);  // callee at 0x584b00

    std::int32_t kind;    // 00
    std::int32_t index;   // 04
    BSString     first;   // 08
    BSString     second;  // 18
};
static_assert(offsetof(ContentTexts60a720, second) == 0x18, "ContentTexts60a720::second offset");

struct ContentInfo60a720
{
    ContentTexts60a720 texts;  // 00
};

// A piece of downloaded content and the file that it came as.
struct ContentRecord60a720
{
    const char*       name;  // 00
    const char*       path;  // 08
    ContentInfo60a720 info;  // 10
};
static_assert(offsetof(ContentRecord60a720, info) == 0x10, "ContentRecord60a720::info offset");

extern const char g_format1905750[];
extern const char g_format1905758[];

bool          Function125b1d0(ContentInfo60a720 a_info);                              // callee at 0x125b1d0
std::uint32_t Function60a410(void* a_owner, const ContentRecord60a720& a_content);  // callee at 0x60a410
void          Function60b4f0(const char* a_name);                                    // callee at 0x60b4f0
std::uint32_t Functionec0250(const char* a_path);                                    // callee at 0xec0250

std::uint32_t Function60a720(void* a_owner, const ContentRecord60a720& a_content);  // compared: 0x60a720
