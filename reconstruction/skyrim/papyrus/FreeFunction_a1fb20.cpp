// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa1fb20 TraceUser
// Adapted bodies: none
#include "FreeFunction_a1fb20.h"

// Logs a script message to a named user log when script logging is enabled.
bool TraceUser(ScriptLogger* vm, std::uint32_t stackId, void* self, const BSFixedString<char>& userName, const BSFixedString<char>& message, std::uint32_t severity)
{
    (void)self;
    bool result = false;
    if (g_traceEnabled20bcbc8) {
        if (severity >= 3) {
            char buf[0x80];
            FormatBuffer(buf, sizeof(buf), g_fmt199d9a8, severity);
            vm->Log(buf, stackId, 2);
        } else {
            BSFixedString<char> name(userName);
            result = TraceUserImpl(g_traceManager21a36e0, name, message.c_str(), severity);
        }
    }
    return result;
}
