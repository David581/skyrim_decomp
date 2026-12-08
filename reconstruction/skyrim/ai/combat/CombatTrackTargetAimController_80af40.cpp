// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80af40 CombatTrackTargetAimController::SaveGame
// Adapted bodies: none
#include "CombatTrackTargetAimController_80af40.h"

void CombatTrackTargetAimController::SaveGame(BGSSaveGameBuffer* buffer)
{
    CombatAimController::SaveGame(buffer);
    buffer->SaveDataEndian(&trackWord48, sizeof(trackWord48), sizeof(trackWord48), 0);
    buffer->SaveDataEndian(&trackFlag4C, sizeof(trackFlag4C), sizeof(trackFlag4C), 0);
}
