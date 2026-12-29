// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_f4.cpp:303
// CombatMagicCasterBoundItem: EXE_RTTI
// CombatMagicCasterBoundItem::CheckStartCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController_834000, CombatMagicCaster_834000 and the types they use: from the shared header CombatBlackboard_834000.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"

class CombatMagicCasterBoundItem : public CombatMagicCaster_834000
{
public:
    bool CheckStartCast(CombatController_834000* a_controller) override;  // 06, compared: 0x836e00
};
