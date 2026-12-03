// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSTEventSink_BSRemoteGamepadEvent_, Handle_1408EFC80: CRASHLOGGER_PDB(59818@2026.10.24)
// GamepadHostState, GamepadSubObjectA, GamepadSubObjectB, g_remoteGamepadHost, unk00, unk148, unk150, unk250, Callee_116daa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Host object reached through the global pointer; only the two sub-object offsets are used.
struct GamepadSubObjectA
{
    std::uint64_t unk00; // 00, first word of the sub-object passed to the callee
};

struct GamepadSubObjectB
{
    std::uint64_t unk00; // 00, first word of the sub-object passed to the callee
};

struct GamepadHostState
{
    std::uint8_t      unk00[0x148]; // 00, unused gap
    GamepadSubObjectA unk148;       // 148, sub-object passed to the callee
    std::uint8_t      unk150[0x100]; // 150, unused gap
    GamepadSubObjectB unk250;       // 250, sub-object passed to the callee
};
static_assert(offsetof(GamepadHostState, unk148) == 0x148, "GamepadHostState::unk148");
static_assert(offsetof(GamepadHostState, unk250) == 0x250, "GamepadHostState::unk250");

extern GamepadHostState* g_remoteGamepadHost;

void Callee_116daa0(GamepadSubObjectA* a_first, std::int32_t a_zero, GamepadSubObjectB* a_second);

class BSTEventSink_BSRemoteGamepadEvent_
{
public:
    static std::uint32_t Handle_1408EFC80();
};
