// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and prototype also from the CrashLogger PDB.
// MovementHandler, ProcessThumbstick, ThumbstickEvent, PlayerControlsData: CRASHLOGGER_PDB(59818@2026.10.24)
// ThumbstickEvent::x, ThumbstickEvent::y, PlayerControlsData::x, PlayerControlsData::y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ThumbstickEvent
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t x;      // 28
    std::uint32_t y;      // 2C
};
static_assert(offsetof(ThumbstickEvent, x) == 0x28, "ThumbstickEvent::x offset");

struct PlayerControlsData
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
};

class MovementHandler
{
public:
    void ProcessThumbstick(const ThumbstickEvent* a_event, PlayerControlsData* a_out);
};
