// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESRace::Function3e89d0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeywordForm, BGSKeyword, TESRace, Function1c8530, ActorState3e89d0, keywordForm, keyword, enabled, HasKeyword: GUESS(low); provisional names and shapes
// 0x3e89d0 TESRace::Function3e89d0
#include "TESRace_3e89d0.h"

bool TESRace::Function3e89d0()
{
    // NOTE: original calls the lookup twice and ignores the first result.
    Function1c8530();
    ActorState3e89d0* state = Function1c8530();
    if (state->enabled && state->keyword) {
        if (keywordForm.HasKeyword(state->keyword)) {
            return true;
        }
    }
    return false;
}
