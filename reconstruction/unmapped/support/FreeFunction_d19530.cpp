// Source exposure: mixed (pinned image listing, public Fallout 4 sibling exposure, community declarations and CrashLogger names via shared Scaleform units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// Adapted bodies: none
// 0xd19530 UnescapeString_d19530
// CI hash: 0xd19530 ?UnescapeString_d19530@@YAXAEBUStringCalldb3780@@@Z
#include "FreeFunction_d19530.h"

// Decode pairs of hexadecimal digits following a percent sign.
void UnescapeString_d19530(const StringCalldb3780& a_call)
{
    auto* result = a_call.result;
    result->DropRefs();
    result->type = GASValue::kUndefined;
    if (a_call.argCount != 1) {
        return;
    }
    const GASString text = a_call.Arg(0).ToString(a_call.env);
    GString output;
    const char* cursor = text.node->data;
    const char* end = cursor + text.node->size;
    constexpr std::size_t kBufferSize = 256;
    char buffer[kBufferSize];
    char* out = buffer;
    while (cursor < end) {
        const char character = *cursor++;
        if (out + 1 >= buffer + kBufferSize - 1) {
            *out = 0;
            output.AppendString(buffer, -1);
            out = buffer;
        }
        if (character == '%') {
            // The original assumes two readable following characters and checks only the upper bound.
            int high = Upper_d19530(*cursor++);
            int low = Upper_d19530(*cursor++);
            high = HexValue_d19530(high);
            low = HexValue_d19530(low);
            if (high < 16 && low < 16) {
                *out++ = static_cast<char>(high * 16 + low);
            }
        } else {
            *out++ = character;
        }
    }
    *out = 0;
    output.AppendString(buffer, -1);
    auto* manager = GetGlobalContext(a_call.env)->stringManager;
    a_call.result->SetString(GASString(manager->CreateStringNode(output.c_str(), output.GetByteSize())));
}
