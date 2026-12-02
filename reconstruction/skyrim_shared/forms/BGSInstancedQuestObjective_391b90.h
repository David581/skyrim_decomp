// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout from the CrashLogger PDB.
// BGSInstancedQuestObjective, BGSInstancedQuestObjective::BGSInstancedQuestObjective, Objective, instanceID, InstanceState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSQuestObjective, state: CRASHLOGGER_PDB(59818@2026.10.24); state is declared signed here because the code widens it with sign extension
// a_objective, a_instanceID, unk00, unk08, unk10, unk18, unk1C, unk1E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the objective: declares only the state byte and the unknown bytes before it.
class BGSQuestObjective
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint16_t unk1C;  // 1C
    std::uint8_t  unk1E;  // 1E
    std::int8_t   state;  // 1F
};
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "BGSQuestObjective::state offset");

class BGSInstancedQuestObjective
{
public:
    BGSInstancedQuestObjective(BGSQuestObjective* a_objective, std::uint32_t a_instanceID);

    BGSQuestObjective* Objective;      // 00
    std::uint32_t      instanceID;     // 08
    std::int32_t       InstanceState;  // 0C
};
static_assert(offsetof(BGSInstancedQuestObjective, Objective) == 0x00, "BGSInstancedQuestObjective::Objective offset");
static_assert(offsetof(BGSInstancedQuestObjective, instanceID) == 0x08, "BGSInstancedQuestObjective::instanceID offset");
static_assert(offsetof(BGSInstancedQuestObjective, InstanceState) == 0x0C, "BGSInstancedQuestObjective::InstanceState offset");
static_assert(sizeof(BGSInstancedQuestObjective) == 0x10, "BGSInstancedQuestObjective size");
