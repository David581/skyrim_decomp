// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1552d00 BSSkyShader::RestoreGeometry
// Adapted bodies: none
#include "BSSkyShader_1552d00.h"

// Sets flag bit 0x80 and marks global state when event kind is 0 or 6.
void BSSkyShader::RestoreGeometry(const Event1552d00* event)
{
    const std::uint32_t kind = event->info->kind;
    if ((kind == 0 || kind == 6) && g_state1552d00 != 1) {
        g_flags1552d00 |= 0x80u;
        g_state1552d00 = 1;
    }
}
