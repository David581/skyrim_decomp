// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetBeastForm: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::SetBeastForm_140973A00
// StaticFunctionTag, VMState, BeastFormOwner, BeastFormTarget, g_beastFormOwner, g_beastFormTarget, ApplyBeastForm, RefreshBeastForm: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

struct StaticFunctionTag {
};
class VMState;
class BeastFormOwner;
class BeastFormTarget;

extern BeastFormOwner* g_beastFormOwner;
extern BeastFormTarget* g_beastFormTarget;

void ApplyBeastForm(BeastFormOwner* owner, bool enable);  // callee at 0x95e730, declared only
void RefreshBeastForm(BeastFormTarget* target, std::uint32_t arg);  // callee at 0x8fb5a0, declared only

// Sets the beast form state and refreshes the target when it is turned off.
void SetBeastForm(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag, bool enable);  // compared: 0xa25610
