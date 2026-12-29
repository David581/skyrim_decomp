// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing: a class declaration whose destructor the compiler writes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSScript::Internal::RawFuncCallQuery: EXE_RTTI
// RawFuncCallQuery::~RawFuncCallQuery, RawFuncCallQuery::GetFunctionCallInfo, callType, objType, name, self, args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IFuncCallQuery, CallType, ObjectTypeInfo, Variable, BSTSmartPointer, BSTArray, BSScrapArray, BSFixedString: declared and labelled in the included bsscript/CodeTasklet_14d16e0.h and the headers it includes
// a_callType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter
// a_type, a_name, a_self, a_args: GUESS(low); parameters, named as in the included bsscript/CodeTasklet_14d16e0.h
#pragma once

#include "bsscript/CodeTasklet_14d16e0.h"

namespace BSScript
{
    namespace Internal
    {
        // Has nothing to let go of. The shared header only declares it.
        inline IFuncCallQuery::~IFuncCallQuery() {}  // matched on its own at 0x14c79c0

        // A call query that holds all parts of the call itself: the kind, the class, the name, the object and the arguments.
        class RawFuncCallQuery : public IFuncCallQuery
        {
        public:
            RawFuncCallQuery();
            ~RawFuncCallQuery() override = default;  // 00, the deleting destructor is compared: 0x14c8a10
            bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_type, BSFixedString& a_name, Variable& a_self, BSScrapArray<Variable>& a_args) override;  // 01

            CallType callType;                        // 10
            BSTSmartPointer<ObjectTypeInfo> objType;  // 18
            BSFixedString name;                       // 20
            Variable self;                            // 28
            BSTArray<Variable> args;                  // 38
        };
        static_assert(offsetof(RawFuncCallQuery, objType) == 0x18, "RawFuncCallQuery::objType offset");
        static_assert(offsetof(RawFuncCallQuery, args) == 0x38, "RawFuncCallQuery::args offset");
        static_assert(sizeof(RawFuncCallQuery) == 0x50, "the size the deleting destructor frees");
    }
}
