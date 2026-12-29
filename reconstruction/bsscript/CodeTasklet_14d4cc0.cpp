// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_7_f4.cpp:747
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d4cc0 BSScript::Internal::CodeTasklet::CastAndSetVariable
// CI hash: 0x14d4cc0 ?CastAndSetVariable@CodeTasklet@Internal@BSScript@@AEAA_NAEBVArgument@ByteCode@3@AEBVVariable@3@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::CastAndSetVariable, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_7_f4.cpp (CC0-1.0).
#include "CodeTasklet_14d4cc0.h"

// Stores a value in the place an operand names, after a cast to the type of that place; the state of an object is a text.
bool BSScript::Internal::CodeTasklet::CastAndSetVariable(const ByteCode::Argument& a_argument, const Variable& a_value)
{
    Variable* variable = nullptr;
    bool isState;
    bool found;
    if (FindTarget(a_argument, isState, found, variable)) {
        char text[kErrorTextSize];
        FormatError(pStack, g_selfReadOnlyError, ErrorLogger::kError, text, kErrorTextSize);
        rkErrorLogger.PostError(text, ErrorLogger::kError);
        found = false;
    } else {
        if (isState) {
            const Variable& self = pTopFrame->kSelf;
            const BSTSmartPointer<Object>& object = self.AsObject();
            if (object.ptr) {
                const Variable state = CastVariable(TypeInfo(TypeInfo::kString), a_value);
                if (state.type.GetUnmangledRawType() == TypeInfo::kString) {
                    const BSFixedString& name = state.AsString();
                    object.ptr->sCurrentState = name;
                }
            }
        }
        if (found && variable) {
            Variable& target = *variable;
            target = CastVariable(target.type, a_value);
        }
    }
    return found;
}
