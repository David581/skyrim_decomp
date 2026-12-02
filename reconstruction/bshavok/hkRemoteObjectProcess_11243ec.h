// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkRemoteObjectProcess, ~hkRemoteObjectProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// hkRemoteObjectProcessBase, hkRemoteObjectProcessSecondaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class hkRemoteObjectProcessBase
{
public:
    virtual ~hkRemoteObjectProcessBase();  // 00
    std::uint64_t unk08;                   // 08
};
static_assert(sizeof(hkRemoteObjectProcessBase) == 0x10, "hkRemoteObjectProcessBase size");

class hkRemoteObjectProcessSecondaryBase
{
public:
    virtual ~hkRemoteObjectProcessSecondaryBase();  // 00
    std::uint64_t unk08;                            // 08
};

class hkRemoteObjectProcess : public hkRemoteObjectProcessBase, public hkRemoteObjectProcessSecondaryBase
{
public:
    hkRemoteObjectProcess();
    virtual ~hkRemoteObjectProcess();
};
