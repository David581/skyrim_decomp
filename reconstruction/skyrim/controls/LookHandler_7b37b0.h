// Source exposure: mixed (pinned image listing; CrashLogger PDB name and layout).
// Code origin: original, from the pinned image listing; name and layout from the CrashLogger PDB.
// LookHandler, ProcessThumbstick: CRASHLOGGER_PDB(59818@2026.10.24)
// ThumbstickEvent, PlayerControlsData, unk fields, unk28, unk2C, unk08, unk0C, a_event, a_controls: GUESS(low)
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
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(offsetof(ThumbstickEvent, unk28) == 0x28, "ThumbstickEvent::unk28 offset");
static_assert(offsetof(ThumbstickEvent, unk2C) == 0x2C, "ThumbstickEvent::unk2C offset");

struct PlayerControlsData
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(PlayerControlsData, unk08) == 0x08, "PlayerControlsData::unk08 offset");
static_assert(offsetof(PlayerControlsData, unk0C) == 0x0C, "PlayerControlsData::unk0C offset");

class LookHandler
{
public:
    void ProcessThumbstick(const ThumbstickEvent* a_event, PlayerControlsData* a_controls);
};
