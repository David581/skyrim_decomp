// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SetArraySize: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectInterface: GUESS(low)
// ObjectInterfaceResizeArray: GUESS(low); callee name invented, signature from the listing
#pragma once

#include <cstdint>

void ObjectInterfaceResizeArray(void* a_owner, std::uint32_t a_count);

class ObjectInterface
{
public:
    bool SetArraySize(void* a_value, std::uint32_t a_count);
};
