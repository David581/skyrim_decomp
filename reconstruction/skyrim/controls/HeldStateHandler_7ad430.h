// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// HeldStateHandler, heldStateActive: CRASHLOGGER_PDB(59818@2026.10.24)
// ButtonEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7ad430: GUESS(low)
// unk00, unk08, unk00-unk28 of ButtonEvent, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ButtonEvent
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    float         unk28;  // 28
    float         unk2C;  // 2C
};
static_assert(offsetof(ButtonEvent, unk28) == 0x28, "ButtonEvent::unk28 offset");
static_assert(offsetof(ButtonEvent, unk2C) == 0x2C, "ButtonEvent::unk2C offset");

class HeldStateHandler
{
public:
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    bool          heldStateActive;  // 10

    void Function7ad430(ButtonEvent* a_event);
};
static_assert(offsetof(HeldStateHandler, heldStateActive) == 0x10, "HeldStateHandler::heldStateActive offset");
