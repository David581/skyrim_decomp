// Source exposure: mixed (the pinned image listing and its strings; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the loop over the platforms follows the merged Function1351950.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x136b570 Function136b570
// CI hash: 0x136b570 ?Function136b570@@YAXPEAUWriterOwner_1351950@@PEBDAEBURequestData_136b570@@@Z
// Adapted bodies: the platform list follows Function1351950 of unmapped/support/FreeFunction_1351950.cpp (CC0-1.0).
#include "FreeFunction_136b570.h"

// Writes what is known of an upload into the request's JSON result: content, file, platforms, parts, type, note and slot.
void Function136b570(WriterOwner_1351950* a_owner, const char* a_contentId, const RequestData_136b570& a_data)
{
    WebRequestResult& result = a_owner->result;
    result.BeginObject();
    result.Add(g_keyContentId_136b570, a_contentId);
    result.Add(g_keyContentLength_136b570, a_data.contentLength);
    result.Add(g_keyFileName_136b570, a_data.fileName.Get());

    result.BeginArray(g_arrayKey_1351950);
    for (const std::uint64_t* it = a_data.platforms.begin(); it != a_data.platforms.end(); ++it) {
        const char* const name = GetPlatformName(*it);
        result.Separate();
        result.Append(ValueText(name).Get());
    }
    result.EndArray();

    result.AddValue(g_keyPartCount_136b570, a_data.partCount);
    result.Add(g_keyType_136b570, Function13d2940(a_data.type));
    result.Add(g_keyNoteId_136b570, a_data.noteId);
    result.Add(g_keySlotName_136b570, a_data.slotName.Get());
    result.EndObject();
}
