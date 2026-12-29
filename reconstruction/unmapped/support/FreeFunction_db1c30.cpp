// Source exposure: mixed (pinned image listing, merged GASStringProto_db18c0.h and FreeFunction_d048a0.h with community, symbol, CrashLogger and public Fallout 4 sibling declarations)
// Code origin: original reconstruction from the pinned image, following GASStringProto_db18c0.h and FreeFunction_d048a0.h with community, symbol, CrashLogger and public Fallout 4 sibling declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb1c30 FindFirstOccurrence
// CI hash: 0xdb1c30 ?FindFirstOccurrence@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_db1c30.h"

// Search by decoded character positions and return the first matching position.
void FindFirstOccurrence(const GASFnCall& call)
{
    if (!call.CheckThisPtr_d0c840(kObjectType_String)) {
        call.ThisPtrError_d0dd80(g_className_183dd78);
        return;
    }
    auto* object = static_cast<GASStringObject*>(call.thisPtr);
    if (call.argCount < 1) {
        call.result->SetNumber(-1.0);
        return;
    }
    const ASConstString needle = call.Arg(0).ToString(call.env);
    if (!needle.GetLength_d0a470()) {
        call.result->SetNumber(0.0);
        return;
    }
    const char* target = needle.GetText();
    const char* cursor = object->value.GetText();
    int limit = 0;
    if (call.argCount > 1) {
        limit = static_cast<int>(call.Arg(1).ToNumber_d0e090(call.env));
    }
    const auto first = DecodeNextCharacterd048a0(&target);
    int position = 0;
    while (auto current = DecodeNextCharacterd048a0(&cursor)) {
        if (position >= limit && current == first) {
            const char* input = cursor;
            const char* pattern = target;
            auto left = DecodeNextCharacterd048a0(&input);
            auto right = DecodeNextCharacterd048a0(&pattern);
            while (left && right && left == right) {
                left = DecodeNextCharacterd048a0(&input);
                right = DecodeNextCharacterd048a0(&pattern);
            }
            if (!right) {
                auto* result = call.result;
                if (result->type >= GASValue::kString) {
                    result->DropRefs();
                }
                result->type = GASValue::kInteger;
                result->integer = position;
                return;
            }
            if (!left) {
                auto* result = call.result;
                if (result->type >= GASValue::kString) {
                    result->DropRefs();
                }
                result->type = GASValue::kInteger;
                result->integer = -1;
                return;
            }
        }
        ++position;
    }
    auto* result = call.result;
    if (result->type >= GASValue::kString) {
        result->DropRefs();
    }
    result->number = -1.0;
    result->type = GASValue::kNumber;
}
