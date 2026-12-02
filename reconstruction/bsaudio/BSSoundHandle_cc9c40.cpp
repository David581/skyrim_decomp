// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcc9c40 BSSoundHandle::Functioncc9c40
// CI hash: 0xcc9c40 ?Functioncc9c40@BSSoundHandle@@QEAAXI@Z
// Adapted bodies: none
#include "BSSoundHandle_cc9c40.h"

#include "../leaves/StaticDataReaders.h"

// Forwards a 32-bit value for this sound handle to the audio manager when soundID is valid.
void BSSoundHandle::Functioncc9c40(std::uint32_t a_value)
{
    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        ForwardSoundCommand(StaticDataReaders::ReadStaticcca610(), id, a_value);
    }
}
