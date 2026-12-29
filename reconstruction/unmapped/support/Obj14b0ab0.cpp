// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CrashLogger names this address BSScript::Internal::VirtualMachine::Func3; slot 3 of the community header is FormatAndPostMessage.
// 0x14b0ab0 BSScript::Internal::Obj14b0ab0::FormatAndPostMessage
// CI hash: 0x14b0ab0 ?FormatAndPostMessage@Obj14b0ab0@Internal@BSScript@@UEAAXPEBDW4Severity@ErrorLogger@3@@Z
// Adapted bodies: none.
#include "Obj14b0ab0.h"

namespace BSScript
{
    namespace Internal
    {
        // Formats a message for its severity and hands it to the error logger.
        void Obj14b0ab0::FormatAndPostMessage(const char* a_message, ErrorLogger::Severity a_severity)
        {
            char buffer[0x400];
            FormatMessage_149b120(a_message, a_severity, buffer, sizeof(buffer));
            errorLogger->PostError_1499d90(buffer, a_severity);
        }
    }
}
