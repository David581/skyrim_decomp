// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Archive, Archive::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchivePrimaryBase, ArchiveSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x180
#pragma once

#include <cstdint>

class ArchivePrimaryBase
{
public:
    virtual ~ArchivePrimaryBase();  // 00
    std::uint64_t unk08[0x2f];  // 08, pads the base to 0x180
};
static_assert(sizeof(ArchivePrimaryBase) == 0x180, "ArchivePrimaryBase size");

class ArchiveSecondaryBase
{
public:
    virtual ~ArchiveSecondaryBase();  // 00
};

class Archive : public ArchivePrimaryBase, public ArchiveSecondaryBase
{
public:
    Archive();
    ~Archive() override;  // secondary-base entry at 0x180; body is Archive's destructor
};
