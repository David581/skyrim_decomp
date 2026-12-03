// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xcc9c40 (bsaudio/BSSoundHandle_cc9c40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcc9f60 Ownercc9f60::Functioncc9f60
// CI hash: 0xcc9f60 ?Functioncc9f60@Ownercc9f60@@QEAAXI@Z
#include "Ownercc9f60.h"
#include "../leaves/StaticDataReaders.h"

// Forwards a 32-bit value for this sound handle to the audio manager when soundID is valid.
void Ownercc9f60::Functioncc9f60(std::uint32_t a_value)
{
    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        ForwardSoundCommand(StaticDataReaders::ReadStaticcca610(), id, a_value);
    }
}
