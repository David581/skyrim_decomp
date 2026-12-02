// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// GFxLog, GFxLog::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxLogPrimaryBase, GFxLogSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x18
#pragma once

#include <cstdint>

class GFxLogPrimaryBase
{
public:
    virtual ~GFxLogPrimaryBase();  // 00
    std::uint64_t unk08[0x2];  // 08, pads the base to 0x18
};
static_assert(sizeof(GFxLogPrimaryBase) == 0x18, "GFxLogPrimaryBase size");

class GFxLogSecondaryBase
{
public:
    virtual ~GFxLogSecondaryBase();  // 00
};

class GFxLog : public GFxLogPrimaryBase, public GFxLogSecondaryBase
{
public:
    GFxLog();
    ~GFxLog() override;  // secondary-base entry at 0x18; body is GFxLog's destructor
};
