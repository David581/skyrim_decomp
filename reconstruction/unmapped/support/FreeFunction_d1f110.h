// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h and PagedStackcf69d0.h with community, symbol and CrashLogger declarations, GFxMovieRoot_cffee0.h variable lookup signature)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h and PagedStackcf69d0.h with community, symbol and CrashLogger declarations, GFxMovieRoot_cffee0.h variable lookup signature
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnumerateScriptKeys, state, env, scope, flags, action, operand, sentinel, object, name, result, visitor, value, attributes, destination, options, owner, path, GetVariable: GUESS(low)
// Execution_d1f110, KeyVisitor_d1f110: STANDIN GUESS(low)
// GASValue, GASEnvironment, GASObjectInterface, MemberVisitor, Visit, VisitMembers, ASConstString, SetNull, ToObjectInterface_d0e5f0, ToString: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// PushCopy, Pop, current: from thirdparty/scaleform/PagedStackcf69d0.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct Execution_d1f110
{
    GASEnvironment* env;
    char unk08[0x30];
    void* scope;
    unsigned flags;
};

class KeyVisitor_d1f110 : public MemberVisitor
{
public:
    // Keep the destination stack and the active execution options while visiting members.
    KeyVisitor_d1f110(GASEnvironment* destination, unsigned* options) : env(destination), flags(options) {}

    void Visit(const ASConstString& name, const GASValue& value, std::uint8_t attributes) override;

    GASEnvironment* env;
    unsigned* flags;
};

bool GetVariable(GASEnvironment* env, const ASConstString& name, GASValue* result, void* scope,
    void* owner, void* path, unsigned options);  // callee at 0xd27e80
void EnumerateScriptKeys(Execution_d1f110* state, int action);
