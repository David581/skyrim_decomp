// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// SystemMember, unk10, unk00, member: GUESS(low); the member at 08 has its own destructor, the rest is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct SystemMember
{
    ~SystemMember();

    std::uint8_t unk00[0x120];
};
static_assert(0x120 == sizeof(SystemMember), "the member is 0x120 bytes");

class BSSystemUtility
{
public:
    virtual ~BSSystemUtility();

    SystemMember member;  // 08
};
static_assert(0x128 == sizeof(BSSystemUtility), "the utility is 0x128 bytes");
