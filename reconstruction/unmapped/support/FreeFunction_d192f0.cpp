// Source exposure: mixed (pinned image listing, public Fallout 4 sibling exposure, community declarations and CrashLogger names via shared Scaleform units).
// Code origin: script wrapper from the pinned listing, escape loop adapted via thirdparty/scaleform/FreeFunction_d1f300.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421a0000_e_gs.cpp:188
// Adapted bodies: the escape loop is adapted from EscapeWithMask of momusdigital/f4_decomp@ac7151ed (CC0-1.0), via thirdparty/scaleform/FreeFunction_d1f300.cpp.
// EscapeWithMask: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0xd192f0 EscapeString_d192f0
// CI hash: 0xd192f0 ?EscapeString_d192f0@@YAXAEBUStringCalldb3780@@@Z
#include "FreeFunction_d192f0.h"

// Encode one argument as text with percent escapes, leaving plain characters untouched.
void EscapeString_d192f0(const StringCalldb3780& a_call)
{
    auto* result = a_call.result;
    result->DropRefs();
    result->type = GASValue::kUndefined;
    if (a_call.argCount != 1) {
        return;
    }
    const GASString text = a_call.Arg(0).ToString(a_call.env);
    GString output;
    const char* input = text.node->data;
    const std::uint32_t length = text.node->size;
    constexpr std::size_t kBufferSize = 256;
    char buffer[kBufferSize];
    char* out = buffer;
    for (std::uint32_t i = 0; i < length; ++i) {
        const std::uint32_t character = static_cast<std::uint8_t>(input[i]);
        // A three-character escape can leave out at offset 253. Compare byte addresses
        // so checking four bytes ahead never forms a pointer past one-past-the-end.
        if (reinterpret_cast<std::uintptr_t>(out) + 4 >= reinterpret_cast<std::uintptr_t>(buffer + kBufferSize - 1)) {
            *out = 0;
            output.AppendString(buffer, -1);
            out = buffer;
        }
        if (character < 128 && (g_plainCharacters1a28fa0[character / 32] & (1u << (character % 32)))) {
            *out++ = static_cast<char>(character);
        } else {
            *out++ = '%';
            *out++ = HexDigitd1f300(character / 16);
            *out++ = HexDigitd1f300(character % 16);
        }
    }
    *out = 0;
    output.AppendString(buffer, -1);
    auto* manager = GetGlobalContext(a_call.env)->stringManager;
    a_call.result->SetString(GASString(manager->CreateStringNode(output.c_str(), output.GetByteSize())));
}
