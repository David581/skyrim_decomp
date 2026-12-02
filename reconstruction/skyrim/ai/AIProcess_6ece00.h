// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AIProcess, AIProcess::EnterCombat_Low, Actor, Actor::StartCombat: CRASHLOGGER_PDB(59818@2026.10.24)
// a_self, a_actor, a_target, a_flag: GUESS(low)
#pragma once

// Minimal declaration so the tail call can be bound; only the member the function calls.
class Actor {
public:
    void StartCombat(void* a_target, void* a_flag);
};

class AIProcess {
public:
    static void EnterCombat_Low(AIProcess* a_self, Actor* a_actor, void* a_target, void* a_flag);
};
