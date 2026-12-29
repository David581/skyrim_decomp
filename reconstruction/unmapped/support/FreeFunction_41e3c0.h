// Source exposure: mixed (community declarations; the pinned image listing; the merged BGSKeywordForm_41e180.h).
// Code origin: the body follows KeywordTypeScan41e180::Visit of skyrim_shared/forms/BGSKeywordForm_41e180.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeyword, ForEachResult_41e3c0, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; ForEachResult there is BSContainer::ForEachResult
// Function41e3c0, Function41e5a0, KeywordScan_41e3c0, defaultObjects, typeFlags, nameTable, g_names_209e9f0, g_names_209ea10, a_scan, a_keyword: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;

enum class ForEachResult_41e3c0 : std::int32_t
{
    kStop = 0,
    kContinue = 1
};

// What the walk over a form's keywords has collected so far.
struct KeywordScan_41e3c0
{
    void*          defaultObjects;  // 00
    std::uint32_t* typeFlags;       // 08
    const char***  nameTable;       // 10
};
static_assert(offsetof(KeywordScan_41e3c0, nameTable) == 0x10, "KeywordScan_41e3c0::nameTable offset");

// Tells whether a form is the default object stored at an index.
bool Function41e5a0(void* a_manager, void* a_candidate, int a_index);  // callee at 0x41e5a0, declared only

// Two tables of text pointers in the image's data section.
extern const char* g_names_209e9f0[];
extern const char* g_names_209ea10[];

// Checks one keyword against the default objects.
ForEachResult_41e3c0 Function41e3c0(const KeywordScan_41e3c0* a_scan, BGSKeyword* a_keyword);  // compared: 0x41e3c0
