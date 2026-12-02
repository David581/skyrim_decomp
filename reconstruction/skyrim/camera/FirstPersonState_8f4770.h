// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// FirstPersonState: GUESS(low)
// FirstPersonState::End: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls, PlayerControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// g_playerControls: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerControls
{
public:
	bool UnregisterHandler(void* a_handler);  // 00
};

extern PlayerControls* g_playerControls;

class FirstPersonState
{
public:
	bool End();

	std::uint64_t unk00;  // 00
	std::uint64_t unk08;  // 08
	std::uint64_t unk10;  // 10
	std::uint64_t unk18;  // 18
	std::uint64_t unk20;  // 20
	std::uint64_t unk28;  // 28
	std::uint64_t unk30;  // 30
	std::uint64_t unk38;  // 38
	std::uint64_t unk40;  // 40
	std::uint64_t unk48;  // 48
	std::uint64_t unk50;  // 50
	std::uint64_t unk58;  // 58
	std::uint64_t unk60;  // 60
	std::uint32_t unk68;  // 68
};
static_assert(offsetof(FirstPersonState, unk20) == 0x20, "FirstPersonState::unk20 offset");
static_assert(offsetof(FirstPersonState, unk68) == 0x68, "FirstPersonState::unk68 offset");
