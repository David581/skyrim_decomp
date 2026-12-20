// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetEnemy: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Faction::SetEnemy
// TESFaction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptLogger, ScriptLogger: :Slot01, ScriptLogger::Log, TESFaction::SetReaction, RefreshActorReactions, g_processLists219e570, g_msg19a4108, vm, stackId, self, other, selfNeutral, otherNeutral, reaction, message, severity: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

class ScriptLogger {
public:
    virtual ~ScriptLogger() = default;
    virtual void Slot01();
    virtual void Log(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

struct TESFaction {
    // Updates this faction's reaction flag toward another faction.
    void SetReaction(TESFaction* other, std::uint32_t reaction);  // external
};

// Refreshes cached actor faction reaction states.
void RefreshActorReactions(void* manager);  // external

extern void*      g_processLists219e570;
extern const char g_msg19a4108[];

// Sets two factions as enemies with optional neutral flags.
void SetEnemy(ScriptLogger* vm, std::uint32_t stackId, TESFaction* self, TESFaction* other, bool selfNeutral, bool otherNeutral);  // compared: 0xa34e10
