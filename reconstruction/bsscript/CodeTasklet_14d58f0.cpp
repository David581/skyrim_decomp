// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:104
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d58f0 BSScript::Internal::CodeTasklet::GetVarForArgument
// CI hash: 0x14d58f0 ?GetVarForArgument@CodeTasklet@Internal@BSScript@@AEBA_NAEBVArgument@ByteCode@3@AEA_N1AEAPEAVVariable@3@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::GetVarForArgument, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp (CC0-1.0).
#include "CodeTasklet_14d58f0.h"

// Finds the place an operand names: a local variable, the own object, its state or one of its variables.
bool BSScript::Internal::CodeTasklet::GetVarForArgument(const ByteCode::Argument& a_argument, bool& a_isSelf, bool& a_isState, Variable*& a_variable) const
{
    constexpr std::int32_t kSelfIndex = 0;
    constexpr std::int32_t kStateIndex = 1;
    constexpr std::uint32_t kFirstVariable = 2;

    bool found = false;
    a_isSelf = false;
    a_isState = false;
    if (a_argument.type == ByteCode::Argument::kLocalVar) {
        std::int32_t index = 0;
        a_argument.GetLocalVarIndex(&index);
        a_variable = &pTopFrame->pParent->GetStackFrameVariable(pTopFrame, index, uiFrameMemoryPage);
        found = true;
    } else if (a_argument.type == ByteCode::Argument::kMemberVar) {
        std::int32_t index = 0;
        a_argument.GetMemberVarIndex(&index);
        switch (static_cast<std::uint32_t>(index)) {
        case kSelfIndex:
            a_variable = &pTopFrame->kSelf;
            a_isSelf = true;
            found = true;
            break;
        case kStateIndex:
            if (pTopFrame->kSelf.AsObject().ptr) {
                a_variable = nullptr;
                a_isState = true;
                found = true;
            } else {
                char text[kErrorTextSize];
                FormatError(pStack, g_staticStateError, ErrorLogger::kError, text, kErrorTextSize);
                rkErrorLogger.PostError(text, ErrorLogger::kError);
            }
            break;
        default:
            {
                const Variable& self = pTopFrame->kSelf;
                if (self.type.IsObject() && !IsNoneObject(self)) {
                    Object* object = self.AsObject().ptr;
                    a_variable = &object->GetVariable(index - kFirstVariable);
                    found = true;
                } else {
                    char text[kErrorTextSize];
                    FormatError(pStack, g_staticMemberError, ErrorLogger::kError, text, kErrorTextSize);
                    rkErrorLogger.PostError(text, ErrorLogger::kError);
                }
            }
            break;
        }
    } else if (a_argument.type == ByteCode::Argument::kIdentifier) {
        IdentifierName name = { EmptyString() };
        a_argument.GetIdentifier(&name.text);
        char message[kErrorTextSize];
        FormatErrorText(message, kErrorTextSize, g_identifierFormat, name.text.data);
        char text[kErrorTextSize];
        FormatError(pStack, message, ErrorLogger::kError, text, kErrorTextSize);
        rkErrorLogger.PostError(text, ErrorLogger::kError);
    }
    return found;
}
