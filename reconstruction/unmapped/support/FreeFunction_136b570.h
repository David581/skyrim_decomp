// Source exposure: mixed (the pinned image listing and its strings; the included unmapped/support/FreeFunction_1351950.h and unmapped/support/FreeFunction_13d2940.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function136b570, RequestData_136b570, fileName, slotName, platforms, noteId, contentLength, partCount, type, g_keyContentId_136b570, g_keyContentLength_136b570, g_keyFileName_136b570, g_keyPartCount_136b570, g_keyType_136b570, g_keyNoteId_136b570, g_keySlotName_136b570, a_owner, a_contentId, a_data: GUESS(low)
// WriterOwner_1351950, result, WebRequestResult, ValueText, FixedString, Get, GetPlatformName, BeginObject, EndObject, BeginArray, EndArray, Separate, Append, Add, AddValue, RangeList, begin, end, Function13d2940: from the included FreeFunction_1351950.h and FreeFunction_13d2940.h and the headers they include, labelled there
// it, name: GUESS(low)
// g_arrayKey_1351950: from unmapped/support/FreeFunction_1351950.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1351950.h"
#include "FreeFunction_13d2940.h"

extern const char g_keyContentId_136b570[];      // external: 0x1aed5f8
extern const char g_keyContentLength_136b570[];  // external: 0x1af8c98
extern const char g_keyFileName_136b570[];       // external: 0x18eee68
extern const char g_keyPartCount_136b570[];      // external: 0x1af8ca8
extern const char g_keyType_136b570[];           // external: 0x19739bc
extern const char g_keyNoteId_136b570[];         // external: 0x1af2d48
extern const char g_keySlotName_136b570[];       // external: 0x1af8cb8

struct RequestData_136b570
{
    FixedString<0x40>           fileName;       // 000
    FixedString<0x40>           slotName;       // 060
    RangeList<std::uint64_t, 9> platforms;      // 0C0
    const char*                 noteId;         // 128
    std::uint64_t               contentLength;  // 130
    std::uint64_t               partCount;      // 138
    std::int64_t                type;           // 140
};
static_assert(offsetof(RequestData_136b570, platforms) == 0xC0, "RequestData_136b570::platforms offset");
static_assert(offsetof(RequestData_136b570, noteId) == 0x128, "RequestData_136b570::noteId offset");

void Function136b570(WriterOwner_1351950* a_owner, const char* a_contentId, const RequestData_136b570& a_data);  // compared: 0x136b570
