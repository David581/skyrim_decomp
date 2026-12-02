// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9cb0 BSSoundHandle::Functioncc9cb0
// CI hash: 0xcc9cb0 ?Functioncc9cb0@BSSoundHandle@@QEAAX_N@Z
// Adapted bodies: none
#include "BSSoundHandle_cc9cb0.h"

#include "../leaves/StaticDataReaders.h"

// Forwards a valid sound ID and boolean flag to the audio manager helper.
void BSSoundHandle::Functioncc9cb0(bool a_flag)
{
    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        Helperccca00(StaticDataReaders::ReadStaticcca610(), id, a_flag);
    }
}
