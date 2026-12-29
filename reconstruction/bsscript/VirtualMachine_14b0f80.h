// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VirtualMachine_14b0f80: GUESS(low) STANDIN; the merged VirtualMachine with slot 09, which it does not declare
// VirtualMachine::GetScriptObjectType1, VirtualMachine::a_className, VirtualMachine::a_outTypeInfoPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bsscript/VirtualMachine_14b0e40.h"

namespace BSScript
{
    namespace Internal
    {
        // The script machine; the merged class lacks this slot.
        class VirtualMachine_14b0f80 : public VirtualMachine
        {
        public:
            bool GetScriptObjectType1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) override;  // 09, compared: 0x14b0f80
        };
    }
}
