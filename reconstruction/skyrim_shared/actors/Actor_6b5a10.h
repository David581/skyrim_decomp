// Source exposure: mixed (the pinned image listing; through skyrim/ai/combat/CombatController.h, community headers, CrashLogger PDB names, type information of the image and sibling decompilation code).
// Code origin: original, from the pinned image listing; the classes come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6b5a10: GUESS(low) STANDIN; Actor, whose merged declaration does not declare this override. The image has the function in slot 0x0D of the ActorState table of Actor, Character and PlayerCharacter
// GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// UnkState0D, Actor, ActorState: from the included header, labelled there
#pragma once

#include "../../skyrim/ai/combat/CombatController.h"

class Actor_6b5a10 : public Actor
{
public:
    float GetHeight() const;  // callee at 0x685a30

    float UnkState0D() const override;  // compared: 0x6b5a10
};
