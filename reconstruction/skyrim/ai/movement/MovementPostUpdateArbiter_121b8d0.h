// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementPostUpdateArbiter, MovementPostUpdateArbiter::~MovementPostUpdateArbiter: CRASHLOGGER_PDB(59818@2026.10.24)
// ArbiterPrimaryBase, ArbiterSecondaryInner, ArbiterSecondaryBase, ArbiterTarget, unk08, unk10, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, g_arbiterTag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ArbiterTarget
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(void* a_tag);
};

class ArbiterPrimaryBase
{
public:
    virtual void Primary00();
    ~ArbiterPrimaryBase();

    std::uint64_t unk08; // 08
    std::uint64_t unk10; // 10
};

class ArbiterSecondaryInner
{
public:
    virtual ~ArbiterSecondaryInner();
};

class ArbiterSecondaryBase : public ArbiterSecondaryInner
{
public:
    ~ArbiterSecondaryBase() override {}

    std::uint64_t unk20; // 20
    std::uint64_t unk28; // 28
    std::uint64_t unk30; // 30
    std::uint64_t unk38; // 38
    std::uint64_t unk40; // 40
    std::uint64_t unk48; // 48
    std::uint64_t unk50; // 50
};

extern std::uint64_t g_arbiterTag;

class MovementPostUpdateArbiter : public ArbiterPrimaryBase, public ArbiterSecondaryBase
{
public:
    ~MovementPostUpdateArbiter();

    ArbiterTarget* unk58; // 58
};
static_assert(offsetof(MovementPostUpdateArbiter, unk58) == 0x58, "MovementPostUpdateArbiter::unk58 offset");
