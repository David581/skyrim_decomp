// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through unmapped/support/ServiceRequest.h and unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the function body is adapted from unmapped/support/FreeFunction_13e8e70.cpp.
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e7cb0 Function13e7cb0
// CI hash: 0x13e7cb0 ?Function13e7cb0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAV?$InlineText@D$0CI@@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAUTexts13e7cb0@@_N8@Z
#include "FreeFunction_13e7cb0.h"

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function13e7cb0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e7cb0 a_convert,
                     Texts13e7cb0* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13e7cb0 items;
    const int result = JsonReadArray_13f1260(a_reader->doc, a_key, &items);
    if (result == 0) {
        if (items.size > a_out->Capacity()) {
            a_out->heap.reserve(items.size);
        }
        for (const std::uint64_t& item : items) {
            Append_1404890(a_out);
            a_convert(item, Back_1404360(a_out), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    if (result == 34) {
        if (!a_quietType) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01720, a_reader->name, a_key);
            a_reader->errState->code = 0x1000000010002ull;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                    LogConsole_12d7c70(1, Text_1b01740, a_reader->errBuf->text);
                }
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                    LogSink_12d7cb0(1, Text_1b01740, a_reader->errBuf->text);
                }
            }
        }
    } else if (!a_quietMissing) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = 0x1000000010001ull;
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b01780, a_reader->name, a_key);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b01780, a_reader->name, a_key);
            }
        }
    }
    return false;
}
