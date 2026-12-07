// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x186a20 ExtraGuardedRefData::SaveGame
// Adapted bodies: none
#include "ExtraGuardedRefData_186a20.h"

void ExtraGuardedRefData::SaveGame(BGSSaveGameBuffer* buffer) const
{
    buffer->SaveRefID(refID, 0);
    buffer->SaveDataEndian(&guardFlags, 4, 4, 0);
    buffer->SaveDataEndian(&guardMode, 1, 1, 0);
}
