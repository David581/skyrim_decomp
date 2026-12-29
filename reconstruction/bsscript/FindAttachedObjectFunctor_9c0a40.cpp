// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; through the included merged header also CrashLogger PDB names, 2013 map names, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing over the script types of the included merged header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c0a40 SkyrimScript::FindAttachedObjectFunctor::Visit
// CI hash: 0x9c0a40 ?Visit@FindAttachedObjectFunctor@SkyrimScript@@UEAA?AW4Result@IForEachScriptObjectFunctor@BSScript@@PEAVObject@5@_N@Z
// Adapted bodies: none
#include "FindAttachedObjectFunctor_9c0a40.h"

namespace SkyrimScript
{
    // Keeps the object when its script is the wanted one or extends it, and then ends the visit.
    BSScript::IForEachScriptObjectFunctor::Result FindAttachedObjectFunctor::Visit(BSScript::Object* a_object, bool)
    {
        BSTSmartPointer<BSScript::ObjectTypeInfo> type;
        type = a_object->type;
        while (type && !object) {
            if (type->name.value == typeName.value) {
                object.reset(a_object);
            } else {
                type = type->parentTypeInfo;
            }
        }
        const Result result = object ? Result::kStop : Result::kContinue;
        return result;
    }
}
