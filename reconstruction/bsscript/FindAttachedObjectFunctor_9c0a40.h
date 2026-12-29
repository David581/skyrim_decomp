// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; through the included merged header also CrashLogger PDB names, 2013 map names, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing over the script types of the included merged header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::FindAttachedObjectFunctor, FindAttachedObjectFunctor::~FindAttachedObjectFunctor: EXE_RTTI
// FindAttachedObjectFunctor::Visit, typeName, object: GUESS(low)
#pragma once

#include <cstddef>

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace SkyrimScript
{
    // Looks among the script objects of a handle for one of the given script. In the image the class sits in an unnamed namespace.
    class FindAttachedObjectFunctor : public BSScript::IForEachScriptObjectFunctor
    {
    public:
        ~FindAttachedObjectFunctor() override;  // 00, callee at 0x9c0bb0, declared only

        Result Visit(BSScript::Object* a_object, bool a_attached) override;  // 01, compared: 0x9c0a40

        BSFixedString                     typeName;  // 08
        BSTSmartPointer<BSScript::Object> object;    // 10
    };
    static_assert(offsetof(FindAttachedObjectFunctor, typeName) == 0x08, "FindAttachedObjectFunctor::typeName offset");
    static_assert(offsetof(FindAttachedObjectFunctor, object) == 0x10, "FindAttachedObjectFunctor::object offset");
    static_assert(sizeof(FindAttachedObjectFunctor) == 0x18, "FindAttachedObjectFunctor size");
}
