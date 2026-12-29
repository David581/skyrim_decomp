// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c1870 BSScript::Internal::VirtualMachine::LoadFunctionMessages
// CI hash: 0x14c1870 ?LoadFunctionMessages@VirtualMachine@Internal@BSScript@@QEAA_NAEAVBSStorage@@AEA_N@Z
// Adapted bodies: none
#include "VirtualMachine_14c1870.h"

namespace BSScript
{
    namespace Internal
    {
        // Reads the number of waiting function messages and then the messages, queueing each. Returns false after a
        // failed read. When a message cannot be read or used, a_loaded is cleared and the failure reported.
        bool VirtualMachine::LoadFunctionMessages(BSStorage& a_storage, bool& a_loaded)
        {
            const AutoMemContext context(kScriptGeneralContext);
            std::uint32_t count = 0;
            bool bSuccess = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
            FunctionMessage message;
            for (std::uint32_t i = 0; i < count && bSuccess; ++i) {
                bool handled = true;
                bSuccess = ReadFunctionMessage(message, a_storage, *this, *this, handled);
                if (bSuccess && handled) {
                    if (!funcMsgQueue.Push(&message)) {
                        overflowFuncMsgs.push_back(message);
                    }
                    ++uiWaitingFunctionMessages;
                } else {
                    FormatAndPostMessage(kText_1b2b540, Severity::kError);
                    a_loaded = false;
                }
            }
            return bSuccess;
        }
    }
}
