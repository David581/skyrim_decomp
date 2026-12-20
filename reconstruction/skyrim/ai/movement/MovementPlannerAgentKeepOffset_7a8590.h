// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentKeepOffset, MovementPlannerAgentKeepOffset::~MovementPlannerAgentKeepOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// KeepOffsetPrimaryA, KeepOffsetPrimaryB, KeepOffsetPrimaryBase, KeepOffsetSecondaryBase, KeepOffsetTarget, unk08, unk10, unk28, g_keepOffsetTag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class KeepOffsetTarget
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(void* a_tag);
};

class KeepOffsetPrimaryA
{
public:
    virtual void PrimaryA00();

    std::uint64_t unk08; // 08
    std::uint64_t unk10; // 10
};

class KeepOffsetPrimaryB
{
public:
    virtual void PrimaryB00();
};

class KeepOffsetPrimaryBase : public KeepOffsetPrimaryA, public KeepOffsetPrimaryB
{
public:
    ~KeepOffsetPrimaryBase();
};

class KeepOffsetSecondaryBase
{
public:
    virtual void Secondary00();
    ~KeepOffsetSecondaryBase();
};

extern std::uint64_t g_keepOffsetTag;

class MovementPlannerAgentKeepOffset : public KeepOffsetPrimaryBase, public KeepOffsetSecondaryBase
{
public:
    ~MovementPlannerAgentKeepOffset();

    KeepOffsetTarget* unk28; // 28
};
static_assert(offsetof(MovementPlannerAgentKeepOffset, unk28) == 0x28, "MovementPlannerAgentKeepOffset::unk28 offset");
