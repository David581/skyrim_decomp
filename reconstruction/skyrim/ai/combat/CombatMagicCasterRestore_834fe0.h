// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_f4.cpp:247
// CombatMagicCasterRestore: EXE_RTTI
// CombatMagicCasterRestore::CheckStopCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCasterRestore::CheckRestoreTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatMagicCasterRestore::concentrationCastTimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMagicCasterRestore::totalMagnitude, CombatMagicCasterRestore::actorValue: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// CombatMagicCasterRestore::CheckTotalMagnitude: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// gKey3254a10: GUESS(low); the key of the timer that spaces out the casts, under the name the merged CombatMagicCasterRestore_835370.h gives it
// g_minimumCastTime20a2a58: GUESS(low); a constant at 0x20a2a58
// CombatController_834000, CombatMagicCaster_834000 and the types they use: from the shared header CombatBlackboard_834000.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"

extern CombatBlackboardKey<AITimer> gKey3254a10;
extern const float g_minimumCastTime20a2a58;

class CombatMagicCasterRestore : public CombatMagicCaster_834000
{
public:
    bool CheckStopCast(CombatController_834000* a_controller) override;  // 07, compared: 0x834fe0

    void        CheckTotalMagnitude(CombatController_834000* a_controller, float a_magnitude);  // callee at 0x8354c0, declared only
    static bool CheckRestoreTarget(CombatController_834000* a_controller, Actor* a_target, std::uint32_t a_actorValue, bool a_stop);  // callee at 0x835240, declared only

    float         concentrationCastTimeStamp;  // 20
    float         totalMagnitude;              // 24
    std::uint32_t actorValue;                  // 28
};
static_assert(offsetof(CombatMagicCasterRestore, actorValue) == 0x28, "CombatMagicCasterRestore::actorValue offset");
static_assert(sizeof(CombatMagicCasterRestore) == 0x30, "CombatMagicCasterRestore size");
