// Source exposure: mixed (pinned image listing; CrashLogger PDB owner hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// IAnimationGraphManagerHolder, GetGraphVariableImplBool: CRASHLOGGER_PDB(59818@2026.10.24)
// GraphOwner, GraphManager, GetManager, GetBool, owner, unk00, BSFixedStringPlaceholder: GUESS(low)
#pragma once

#include <cstdint>

class GraphManager
{
public:
    bool GetBool(const char* name, bool* out);
};

class GraphOwner
{
public:
    GraphManager* GetManager();
};

class IAnimationGraphManagerHolder
{
public:
    bool GetGraphVariableImplBool(const char* name, bool* out);

    std::uint8_t unk00[0xC0];
    GraphOwner* owner;  // C0
};
