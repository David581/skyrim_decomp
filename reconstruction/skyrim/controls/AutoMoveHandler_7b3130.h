// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AutoMoveHandler, AutoMoveHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerInputHandler, ButtonEvent, PlayerControlsData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk24, unk28, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerInputHandler;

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

struct PlayerControlsData
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    bool          unk24;  // 24
};
static_assert(offsetof(PlayerControlsData, unk24) == 0x24, "PlayerControlsData::unk24 offset");

class AutoMoveHandler
{
public:
    static void ProcessButton(PlayerInputHandler* a_handler, ButtonEvent* a_event, PlayerControlsData* a_controls);
};
