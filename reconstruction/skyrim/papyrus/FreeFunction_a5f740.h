// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Reset: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Quest::Reset
// TESQuest: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest: :formId, TESQuest::flags, TESQuest::ResetState, RegisterQuest, UnregisterQuest, LogQuestMessage, g_questManager21a36e8, g_debugQuestId20bccc0, g_msg19b06c0, vm, stackId, self, manager, quest, message, severity, unk00, unk18, unkDC: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct TESQuest {
    // Resets the quest's runtime state.
    void ResetState();  // external

    std::uint8_t  unk00[0x14];
    std::uint32_t formId;
    std::uint8_t  unk18[0xC4];
    std::uint16_t flags;
};
static_assert(offsetof(TESQuest, formId) == 0x14, "formId sits at 0x14");
static_assert(offsetof(TESQuest, flags) == 0xDC, "flags sits at 0xDC");

// Registers the quest with the quest manager.
void RegisterQuest(void* manager, TESQuest* quest);  // external

// Unregisters the quest from the quest manager.
void UnregisterQuest(void* manager, TESQuest* quest);  // external

// Logs a script diagnostic associated with a quest.
void LogQuestMessage(TESQuest* quest, const char* message, void* vm, std::uint32_t stackId, std::uint32_t severity);  // external

extern void*         g_questManager21a36e8;
extern std::uint32_t g_debugQuestId20bccc0;
extern const char    g_msg19b06c0[];

// Resets the quest and updates its manager registration if its active flag toggled.
void Reset(void* vm, std::uint32_t stackId, TESQuest* self);  // compared: 0xa5f740
