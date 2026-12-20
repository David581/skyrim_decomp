// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsObjectiveCompleted: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Quest::IsObjectiveCompleted
// TESQuest: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// QuestObjective, QuestObjective: :state, TESQuest::GetObjective, FormatBuffer, LogQuestMessage, g_msg19b06a0, vm, stackId, self, objectiveIndex, buf, size, fmt, quest, message, severity, unk00: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct QuestObjective {
    std::uint8_t unk00[0x1F];
    std::uint8_t state;
};
static_assert(offsetof(QuestObjective, state) == 0x1F, "state sits at 0x1F");

struct TESQuest {
    // Returns the quest objective entry for the given index, or null if missing.
    QuestObjective* GetObjective(std::uint32_t objectiveIndex);  // external
};

// Formats a message into the provided fixed-size buffer.
void FormatBuffer(char* buf, std::size_t size, const char* fmt, ...);  // external

// Logs a script diagnostic associated with a quest.
void LogQuestMessage(TESQuest* quest, const char* message, void* vm, std::uint32_t stackId, std::uint32_t severity);  // external

extern const char g_msg19b06a0[];

// Returns true if the specified quest objective is completed or failed-completed.
bool IsObjectiveCompleted(void* vm, std::uint32_t stackId, TESQuest* self, std::uint32_t objectiveIndex);  // compared: 0xa5f560
