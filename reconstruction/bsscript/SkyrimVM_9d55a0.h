// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// Papyrus::WriteLogLineFormatted: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptLog, Slot00, Slot01, WriteLine, FormatLogText, g_logLineFormat: GUESS(low)
// SkyrimVM (filename only): EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class ScriptLog
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void WriteLine(const char* a_text, std::uint32_t a_severity, std::uint32_t a_context);
};

extern const char g_logLineFormat[];

int FormatLogText(char* a_destination, std::size_t a_capacity, const char* a_format, ...);

namespace Papyrus
{
    void WriteLogLineFormatted(const char* a_source, const char* a_message, ScriptLog* a_log,
        std::uint32_t a_severity, std::uint32_t a_context);
}

// The batch filename names SkyrimVM. The function itself has a different owner.
class SkyrimVM
{
};
