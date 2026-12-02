// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSApparatus, BGSApparatus::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSApparatusPrimaryBase, BGSApparatusSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x100
#pragma once

#include <cstdint>

class BGSApparatusPrimaryBase
{
public:
    virtual ~BGSApparatusPrimaryBase();  // 00
    std::uint64_t unk08[0x1f];  // 08, pads the base to 0x100
};
static_assert(sizeof(BGSApparatusPrimaryBase) == 0x100, "BGSApparatusPrimaryBase size");

class BGSApparatusSecondaryBase
{
public:
    virtual ~BGSApparatusSecondaryBase();  // 00
};

class BGSApparatus : public BGSApparatusPrimaryBase, public BGSApparatusSecondaryBase
{
public:
    BGSApparatus();
    ~BGSApparatus() override;  // secondary-base entry at 0x100; body is BGSApparatus's destructor
};
