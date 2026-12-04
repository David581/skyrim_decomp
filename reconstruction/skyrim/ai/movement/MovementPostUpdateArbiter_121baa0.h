// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementPostUpdateArbiter, MovementPostUpdateArbiter::Init: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementCallbackInterface, Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3C, unk40, unk44, unk48: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class MovementCallbackInterface
{
public:
    virtual void Slot00();                  // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03(void* a_subobject); // 03
    virtual void Slot04(void* a_subobject); // 04
};

class MovementPostUpdateArbiter
{
public:
    void Init();

    std::uint64_t unk00;                       // 00
    std::uint64_t unk08;                       // 08
    MovementCallbackInterface* unk10;          // 10
    std::uint64_t unk18;                       // 18
    std::uint64_t unk20;                       // 20
    std::uint64_t unk28;                       // 28
    std::uint64_t unk30;                       // 30
    std::uint32_t unk38;                       // 38
    std::uint32_t unk3C;                       // 3C
    std::uint32_t unk40;                       // 40
    std::uint32_t unk44;                       // 44
    std::uint64_t unk48;                       // 48
};
static_assert(offsetof(MovementPostUpdateArbiter, unk10) == 0x10, "MovementPostUpdateArbiter::unk10 offset");
static_assert(offsetof(MovementPostUpdateArbiter, unk3C) == 0x3C, "MovementPostUpdateArbiter::unk3C offset");
static_assert(offsetof(MovementPostUpdateArbiter, unk48) == 0x48, "MovementPostUpdateArbiter::unk48 offset");
