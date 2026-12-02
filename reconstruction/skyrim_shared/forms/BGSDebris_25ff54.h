// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSDebris, BGSDebris::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDebrisPrimaryBase, BGSDebrisSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x20
#pragma once

#include <cstdint>

class BGSDebrisPrimaryBase
{
public:
    virtual ~BGSDebrisPrimaryBase();  // 00
    std::uint64_t unk08[0x3];  // 08, pads the base to 0x20
};
static_assert(sizeof(BGSDebrisPrimaryBase) == 0x20, "BGSDebrisPrimaryBase size");

class BGSDebrisSecondaryBase
{
public:
    virtual ~BGSDebrisSecondaryBase();  // 00
};

class BGSDebris : public BGSDebrisPrimaryBase, public BGSDebrisSecondaryBase
{
public:
    BGSDebris();
    ~BGSDebris() override;  // secondary-base entry at 0x20; body is BGSDebris's destructor
};
