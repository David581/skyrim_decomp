// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatBehaviorSequence, CombatBehaviorSequence::Enter: CRASHLOGGER_PDB(59818@2026.10.24)
// uiCurrentChild: SYMBOLS(fo4-pdb)
// s_threadUnlock: GUESS(low); thread-local pointer to the unlock object of the module
#pragma once

#include <cstddef>
#include <cstdint>

#include "Unlock872ff0.h"

class CombatBehaviorSequence
{
public:
    std::uint32_t uiCurrentChild;  // 00

    void Enter();
};
static_assert(offsetof(CombatBehaviorSequence, uiCurrentChild) == 0x00, "CombatBehaviorSequence::uiCurrentChild offset");
