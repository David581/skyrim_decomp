// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ExitCartEndHandler, Handle_140722F50: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, sub_1406058B0: CRASHLOGGER_PDB(59818@2026.10.24)
// kNullHandle: GUESS(low)
#pragma once

#include <cstdint>

class Actor
{
public:
    void sub_1406058B0(std::uint32_t* a_value);
};

extern std::uint32_t kNullHandle;

class ExitCartEndHandler
{
public:
    bool Handle_140722F50(Actor* a_actor, void* a_unused);
};
