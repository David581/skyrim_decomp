// Source exposure: mixed (pinned image listing and RTTI; community layout declaration).
// Code origin: original declarations from the listing and RTTI; includes the ref-count base layout.
// SPDX-License-Identifier: CC0-1.0
// PathingLockData, BSPathingLockData: EXE_RTTI
// BSIntrusiveRefCounted: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingLockDataMember, member18, unk10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"

class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData() {}
};

static_assert(sizeof(BSPathingLockData) == 0x10, "unexpected base extent");

struct PathingLockDataMember
{
    ~PathingLockDataMember();
};

class PathingLockData : public BSPathingLockData
{
public:
    ~PathingLockData() override;

private:
    std::uint64_t unk10;
    PathingLockDataMember member18;
};
