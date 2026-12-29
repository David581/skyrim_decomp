// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included bscore/BSStringT_10d710.h, bscore/BSUserContent_584ba0.h, skyrim/interface/ContentMenu_5741b0.h, skyrim/interface/FreeFunction_5b17e0.h and skyrim/interface/FreeFunction_5b1cd0.h, community declarations, CrashLogger PDB names, sibling game code, sibling decompilation code and symbol names).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function5b5ff0, Function591b80, Function125dd10, Function125dee0, GetEmptyArray, a_response, a_accepted, a_result, a_content, a_ids, a_entry, a_name, a_array, g_string18f48f0, g_string18f4900, g_string18f4910, g_string18f4928, g_string18f4938, Function5f4ee0, Function5f5fe0, g_bnetRequester5b5ff0, a_kind, a_contentId, a_flag, a_request, kContentRequest5b5ff0, kNoRequest5b5ff0, PrintedText5b5ff0, Release, VPrint, Format, a_format, a_arguments, buffer, written, arguments: GUESS(low)
// ContentResponse5b5ff0: STANDIN EXE_RTTI; BNETRequester::ModRequestResponse, declared again because the merged unmapped/support/BNETRequester_5f92a0.h that has it brings another BSUserContent
// name, result, content, unk00, unk08, unk20, unk24, unk28: GUESS(low); name and result as in the merged unmapped/support/BNETRequester_5f8e60.h
// BNETRequester5b5ff0: STANDIN EXE_RTTI; a declaration of BNETRequester with the two functions that are called here
// ContentArray5b5ff0, FreeBlock, a_capacity: GUESS(low) STANDIN; an array of the merged BSTArray with a destructor
// BSPlatform, BSUserContent, BSPlatform::ContentObject1B0, TextPairKey, Function125dfb0, Function125e450, downloads, favorites, number, second, unk18, unk98, unkD0, unk1B0, BSString, BSTArray, BSTArrayHeapAllocator: from bscore/BSUserContent_584ba0.h, labelled there
// BSStringT, DynamicMemoryManagementPol, FreeBlock10d710: from bscore/BSStringT_10d710.h, labelled there
// Function116f100, g_string18f4798, g_string18f47a8: from skyrim/interface/FreeFunction_5b1cd0.h, labelled there
// g_contentMenu3211220, g_modManagerMovie32111a8, g_value32111b0, g_string18eecd4, g_string18eee40: GUESS(low); from skyrim/interface/FreeFunction_5b17e0.h
// Function5702b0, Function572cc0, Function570fa0, Function5710a0, g_string18eeed8, g_string18eef00, g_string18eef18: GUESS(low); from skyrim/interface/ContentMenu_5741b0.h
// Adapted bodies: PrintedText5b5ff0::VPrint and PrintedText5b5ff0::Format, after BSString::VPrint and BSString::Format of the merged bscore/BSString_60b4f0.h; PrintedText5b5ff0::Release, after Text610c00::~Text610c00 of the merged unmapped/support/Request610c00_610c00.h; ContentArray5b5ff0::Release, after BSTArray_ce0cb0::~BSTArray_ce0cb0 of the merged bscore/BSTArray_ce0cb0.h
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <memory>

#include "../../bscore/BSStringT_10d710.h"
#include "../../bscore/BSUserContent_584ba0.h"
#include "ContentMenu_5741b0.h"
#include "FreeFunction_5b1cd0.h"

extern const char g_string18f48f0[];  // external: 0x18f48f0
extern const char g_string18f4900[];  // external: 0x18f4900
extern const char g_string18f4910[];  // external: 0x18f4910
extern const char g_string18f4928[];  // external: 0x18f4928
extern const char g_string18f4938[];  // external: 0x18f4938

// Whether a request with this result number counts as accepted.
bool Function591b80(std::uint32_t a_result);  // callee at 0x591b80

// One picture of a piece of user content.
class BSPlatform::ContentObject1B0
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08; guess: zero while the picture has not arrived
};

// RULE-EXCEPTION: R1, the merged header that has this class brings another BSUserContent.
// The answer to a request for one piece of user content.
struct ContentResponse5b5ff0
{
    std::uint32_t             unk00;    // 00
    BSString                  name;     // 08; the id of the content
    std::uint32_t             result;   // 18; zero when the request went well
    std::uint32_t             unk20;    // 20
    std::uint32_t             unk24;    // 24
    BSString                  unk28;    // 28
    BSPlatform::BSUserContent content;  // 38
};
static_assert(offsetof(ContentResponse5b5ff0, result) == 0x18, "ContentResponse5b5ff0::result offset");
static_assert(offsetof(ContentResponse5b5ff0, content) == 0x38, "ContentResponse5b5ff0::content offset");

// RULE-EXCEPTION: R1, each merged header with this class brings another BSUserContent or another GFxValue.
// Sends requests to the online service; only the functions called here are declared.
class BNETRequester5b5ff0
{
public:
    std::int64_t Function5f4ee0(std::uint32_t a_kind, const char* a_contentId, bool a_flag);  // callee at 0x5f4ee0
    void         Function5f5fe0(std::int64_t a_request, const char* a_contentId);             // callee at 0x5f5fe0
};
extern BNETRequester5b5ff0* g_bnetRequester5b5ff0;  // external: 0x32049c0

// guess: the kind of the request that asks for one piece of user content.
constexpr std::uint32_t kContentRequest5b5ff0 = 12;
// What the requester returns when it could not send a request.
constexpr std::int64_t kNoRequest5b5ff0 = -1;

// RULE-EXCEPTION: R1, the merged header that has this string with its printing functions brings another BSString.
// The engine's owning string with the functions that print into it. The merged BSStringT declares neither them nor a destructor.
class PrintedText5b5ff0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Gives the characters back.
    ~PrintedText5b5ff0()
    {
        Release();
    }

    // Gives the characters back; the string holds none afterwards and can be set again.
    void Release()
    {
        if (pString) {
            FreeBlock10d710(pString);
            pString = nullptr;
        }
    }

    // Prints into the string and returns the number of characters that the formatting reports.
    // BUG: original does not limit the printed text to the size of its buffer.
    std::int32_t VPrint(const char* a_format, std::va_list a_arguments)
    {
        char               buffer[0x400];
        const std::int32_t written = std::vsprintf(buffer, a_format, a_arguments);
        Set(buffer);
        return written;
    }

    // The same with the arguments one by one.
    std::int32_t Format(const char* a_format, ...)  // callee at 0x127190
    {
        std::va_list arguments;
        va_start(arguments, a_format);
        const std::int32_t written = VPrint(a_format, arguments);
        va_end(arguments);
        return written;
    }
};
static_assert(sizeof(PrintedText5b5ff0) == 0x10, "PrintedText5b5ff0 size");

// Gives the block of an array back.
void FreeBlock(BSTArrayHeapAllocator* a_array);  // callee at 0xce0ed0

// RULE-EXCEPTION: R1, the merged BSTArray does not destroy its elements.
// An array that destroys its elements and gives its block back.
template <class T>
class ContentArray5b5ff0 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Makes room for a number of elements.
    explicit ContentArray5b5ff0(std::uint32_t a_capacity) : BSTArray<T, BSTArrayHeapAllocator>(a_capacity) {}

    // Destroys the elements and gives the block back.
    ~ContentArray5b5ff0()
    {
        Release();
    }

    // Destroys the elements in order, then gives the block back; the array is empty afterwards.
    void Release()
    {
        if (this->QItems()) {
            this->DestructItems(0, this->QSize());
            FreeBlock(this);
            this->iSize = 0;
        }
    }
};

// Copy the ids of the content that a_content needs, and the numbers of the downloadable content (DLC) that it needs.
void Function125dd10(const BSPlatform::BSUserContent& a_content, ContentArray5b5ff0<BSPlatform::TextPairKey>& a_ids);  // callee at 0x125dd10
void Function125dee0(const BSPlatform::BSUserContent& a_content, ContentArray5b5ff0<std::int32_t>& a_ids);             // callee at 0x125dee0

// Gets the array with this name from the entry and empties it; the movie makes a new one when the entry has none.
inline void GetEmptyArray(const GFxValue& a_entry, const char* a_name, GFxValue& a_array)
{
    if (a_entry.GetMember(a_name, &a_array) && a_array.IsArray()) {
        a_array.ClearElements();
    } else {
        g_modManagerMovie32111a8->CreateArray(&a_array);
    }
}

void Function5b5ff0(std::shared_ptr<ContentResponse5b5ff0> a_response, bool& a_accepted);  // compared: 0x5b5ff0
