// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IncrementStat: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::IncrementStat_1409734E0
// StaticFunctionTag, VMState, VMState::Slot00, VMState::Slot01, VMState::LogError, StatName, StatName::data, g_msgNotStatA25120, LookupStat, AddToStat, FormatString, IncrementStat: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};

class VMState {
public:
    virtual ~VMState();
    virtual void Slot01();
    virtual void LogError(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

struct StatName {
    const char* data;
};

extern const char g_msgNotStatA25120[];

bool LookupStat(const StatName* name, std::uint32_t* value);  // callee at 0x24a450, declared only
void AddToStat(const StatName* name, std::int32_t amount);  // callee at 0x24a230, declared only
int FormatString(char* buffer, std::size_t size, const char* format, ...);  // callee at 0x118990, declared only

// Adds to the named stat, logging an error when it does not exist.
void IncrementStat(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag, StatName* name, std::int32_t amount);  // compared: 0xa25120
