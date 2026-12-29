// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling through the merged bsscript/ScriptFunction_14e50c0.h; through the included merged headers also CrashLogger PDB names, 2013 map names and FO4 PDB hints).
// Code origin: the class layout is adapted from the merged unmapped/support/NativeFunctionStub_14acc90.h; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// NativeFunctionStub, NativeFunctionStub::~NativeFunctionStub: EXE_RTTI STANDIN; declared again because no merged declaration of this class has the override in slot 0x10
// GetSourceFilename, name, objName, stateName, retType, descTable, isStatic, userFlags, docString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from NativeFunctionBase.h, whose members lie at the same offsets
// g_text1b27a1c: GUESS(low)
// IFunction, TypeInfo, VDescTable, BSFixedString: from bsscript/ScriptFunction_14e4ee0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ScriptFunction_14e4ee0.h"

// The text that a native function gives in place of a source file (text in the image).
extern const char g_text1b27a1c[];  // rva: 0x1b27a1c

namespace BSScript
{
    namespace Internal
    {
        // The stub of a native script function. Of its overrides only the destructor and the compared one are declared.
        class NativeFunctionStub : public IFunction
        {
        public:
            ~NativeFunctionStub() override;
            const BSFixedString& GetSourceFilename() const override;  // 10, compared: 0x14ace80

            BSFixedString name;       // 10
            BSFixedString objName;    // 18
            BSFixedString stateName;  // 20
            TypeInfo retType;         // 28
            VDescTable descTable;     // 30
            bool isStatic;            // 40
            std::uint32_t userFlags;  // 44
            BSFixedString docString;  // 48
        };
        static_assert(offsetof(NativeFunctionStub, descTable) == 0x30, "NativeFunctionStub::descTable offset");
        static_assert(offsetof(NativeFunctionStub, userFlags) == 0x44, "NativeFunctionStub::userFlags offset");
        static_assert(sizeof(NativeFunctionStub) == 0x50, "NativeFunctionStub size");
    }
}
