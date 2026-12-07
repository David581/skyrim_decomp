// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d55a0 Papyrus::WriteLogLineFormatted
// Adapted bodies: none
#include "SkyrimVM_9d55a0.h"

void Papyrus::WriteLogLineFormatted(const char* a_source, const char* a_message, ScriptLog* a_log,
    std::uint32_t a_severity, std::uint32_t a_context)
{
    char message[80];
    strncpy_s(message, sizeof(message), a_message, sizeof(message) - 1);
    message[sizeof(message) - 1] = 0;

    char line[520];
    FormatLogText(line, sizeof(line), g_logLineFormat, a_source, message);
    a_log->WriteLine(line, a_severity, a_context);
}
