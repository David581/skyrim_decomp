// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTexture, QLoadLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// tlsValue: GUESS(low)
#pragma once

#include <cstdint>

class NiTexture
{
public:
    static std::uint32_t QLoadLevel();

private:
    static __declspec(thread) std::uint32_t tlsValue;
};
