// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14906d0 BSScript::Variable_14906d0::SetString
// CI hash: 0x14906d0 ?SetString@Variable_14906d0@BSScript@@QEAAXAEBVBSFixedString@@@Z
// 0x14908f0 BSScript::Variable_14906d0::SetObject
// CI hash: 0x14908f0 ?SetObject@Variable_14906d0@BSScript@@QEAAXAEBV?$BSTSmartPointer@VObject@BSScript@@@@AEBV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@@Z
// Adapted bodies: through the included headers TypeInfo::GetUnmangledRawType, IsString and a TypeInfo constructor (src/RE/T/TypeInfo.cpp:8 to :154); a BSTSmartPointer constructor (include/RE/B/BSTSmartPointer.h:59) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// context, kScriptContext: GUESS(low)
#include "Variable_14906d0.h"

#include <new>

#include "bscore/AutoMemContext.h"

// The memory context that script data is booked under.
constexpr std::uint32_t kScriptContext = 0x14;

namespace BSScript
{
    // Stores a text; a value of another type stays as it is.
    void Variable_14906d0::SetString(const BSFixedString& a_text)
    {
        if (varType.IsString()) {
            AutoMemContext context(kScriptContext);
            Cleanup();
            value.str = a_text;
        }
    }

    // Becomes a script object of the given class.
    void Variable_14906d0::SetObject(const BSTSmartPointer<Object>& a_object, const BSTSmartPointer<ObjectTypeInfo>& a_type)
    {
        AutoMemContext context(kScriptContext);
        Cleanup();
        varType = TypeInfo(a_type);
        new (&value.obj) BSTSmartPointer<Object>(a_object);
    }
}
