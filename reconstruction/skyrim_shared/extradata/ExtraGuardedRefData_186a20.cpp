// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x186a20 ExtraGuardedRefData::SaveGame
// Adapted bodies: none
#include "ExtraGuardedRefData_186a20.h"

void ExtraGuardedRefData::SaveGame(BGSSaveGameBuffer* buffer) const
{
    buffer->SaveRefID(refID, 0);
    buffer->SaveDataEndian(&guardFlags, 4, 4, 0);
    buffer->SaveDataEndian(&guardMode, 1, 1, 0);
}
