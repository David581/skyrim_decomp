// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// SetString, SetObject, Cleanup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BSScript::Variable there
// Variable_14906d0, a_text, a_object, a_type: GUESS(low) STANDIN
// BSScript::Variable, BSScript::Object, BSScript::ObjectTypeInfo: from the included header, labelled there
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    // The two setters of Variable. They are in a class of their own because of Cleanup.
    class Variable_14906d0 : public Variable
    {
    public:
        void SetString(const BSFixedString& a_text);                                                             // compared: 0x14906d0
        void SetObject(const BSTSmartPointer<Object>& a_object, const BSTSmartPointer<ObjectTypeInfo>& a_type);  // compared: 0x14908f0

        // The same function as Variable::Cleanup.
        // noexcept: the exception data of both setters has no entry for the call, while that of the functions compared with the
        // shared header has one. guess: the original file holds the clean-up too, so the compiler sees that it cannot throw.
        void Cleanup() noexcept;  // callee at 0x1491a00
    };
    static_assert(sizeof(Variable_14906d0) == 0x10, "Variable_14906d0 size");
}
