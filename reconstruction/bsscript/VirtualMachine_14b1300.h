// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VirtualMachine_14b1300: GUESS(low) STANDIN; the merged VirtualMachine with slot 0D, which it does not declare
// VirtualMachine::GetTypeIDForScriptObject, VirtualMachine::a_className, VirtualMachine::a_typeID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bsscript/VirtualMachine_14b0e40.h"

namespace BSScript
{
    namespace Internal
    {
        // The script machine; the merged class lacks this slot.
        class VirtualMachine_14b1300 : public VirtualMachine
        {
        public:
            bool GetTypeIDForScriptObject(const BSFixedString& a_className, VMTypeID& a_typeID) const override;  // 0D, compared: 0x14b1300
        };
    }
}
