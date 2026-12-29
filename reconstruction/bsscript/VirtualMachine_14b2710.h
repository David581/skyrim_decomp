// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included merged headers also CrashLogger PDB names, 2013 map names, FO4 PDB hints and sibling sources).
// Code origin: original code over the included header; the lock around the body follows ForEachBoundObject in bsscript/VirtualMachine_14b2600.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header; those of the .cpp are named there.
// VirtualMachine_14b2710: GUESS(low) STANDIN; the VirtualMachine of the included header with one more override, declared here because that header does not declare the override in slot 0x1C
// VirtualMachine_14b2710::FindBoundObject, a_handle, a_className, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in VirtualMachine
#pragma once

#include "bsscript/VirtualMachine_14b0e40.h"

namespace BSScript
{
    namespace Internal
    {
        // The script machine with the slot that looks up one script of a handle. It adds no members.
        class VirtualMachine_14b2710 : public VirtualMachine
        {
        public:
            bool FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const override;  // 1C, compared: 0x14b2710
        };
        static_assert(sizeof(VirtualMachine_14b2710) == sizeof(VirtualMachine), "the view adds no members");
    }
}
