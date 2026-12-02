// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ToggleRunHandler, ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// ButtonEvent, value, heldDownSecs: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControlsData, running: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, autoMove: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ButtonEvent
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    float         value;     // 28
    float         heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");

struct PlayerControlsData
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint32_t unk20;     // 20
    bool          autoMove;  // 24
    bool          running;   // 25
};
static_assert(offsetof(PlayerControlsData, running) == 0x25, "PlayerControlsData::running offset");

class ToggleRunHandler
{
public:
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);  // 0x7b3c60
};
