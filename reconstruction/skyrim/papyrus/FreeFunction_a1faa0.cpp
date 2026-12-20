// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa1faa0 TraceStack
// Adapted bodies: none
#include "FreeFunction_a1faa0.h"

// Logs a script stack trace message when script logging is enabled.
void TraceStack(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* message, std::uint32_t severity)
{
    (void)self;
    if (!g_traceEnabled20bcbc8) {
        return;
    }

    if (severity >= 3) {
        char buf[0x80];
        FormatBuffer(buf, sizeof(buf), g_fmt199d9a8, severity);
        vm->Log(buf, stackId, 2);
        return;
    }

    vm->Log(*message, stackId, severity);
}
