// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// pow: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Math::pow
// ScriptLogger, ScriptLogger: :Slot01, ScriptLogger::Log, g_eps17ed698, g_msg19a26f0, vm, stackId, self, base, exponent, message, severity: GUESS(low)
// powf, fabsf: CRT names
// Adapted bodies: none
#pragma once
#include <cstdint>
#include <cmath>

class ScriptLogger {
public:
    virtual ~ScriptLogger() = default;
    virtual void Slot01();
    virtual void Log(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

extern const float g_eps17ed698;
extern const char  g_msg19a26f0[];

// Raises base to exponent, logging an error and returning 0 for near-zero base with negative exponent.
float pow(ScriptLogger* vm, std::uint32_t stackId, void* self, float base, float exponent);  // compared: 0xa308f0
