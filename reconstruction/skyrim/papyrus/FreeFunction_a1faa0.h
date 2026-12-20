// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TraceStack: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Debug::TraceStack
// ScriptLogger, ScriptLogger: :Slot01, ScriptLogger::Log, FormatBuffer, g_traceEnabled20bcbc8, g_fmt199d9a8, vm, stackId, self, message, severity, buf, size, fmt: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class ScriptLogger {
public:
    virtual ~ScriptLogger() = default;
    virtual void Slot01();
    virtual void Log(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

// Formats a message into the provided fixed-size buffer.
void FormatBuffer(char* buf, std::size_t size, const char* fmt, ...);  // external

extern bool       g_traceEnabled20bcbc8;
extern const char g_fmt199d9a8[];

// Logs a script stack trace message when script logging is enabled.
void TraceStack(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* message, std::uint32_t severity);  // compared: 0xa1faa0
