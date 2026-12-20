// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkyShader: STANDIN EXE_RTTI
// BSShader::RestoreGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSkyShader::RestoreGeometry: OBSERVED; virtual override of BSShader::RestoreGeometry
// Info1552d00, Event1552d00: STANDIN GUESS(low)
// unk00, kind, info, g_state1552d00, g_flags1552d00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Info1552d00 {
    std::uint8_t  unk00[0xC0];
    std::uint32_t kind;
};
static_assert(offsetof(Info1552d00, kind) == 0xC0, "kind sits at 0xC0");

struct Event1552d00 {
    std::uint8_t unk00[0x08];
    Info1552d00* info;
};
static_assert(offsetof(Event1552d00, info) == 0x08, "info sits at 0x08");

extern std::uint32_t g_state1552d00;
extern std::uint32_t g_flags1552d00;

// Sets flag bit 0x80 and marks global state when event kind is 0 or 6.
class BSSkyShader {
public:
    void RestoreGeometry(const Event1552d00* event);  // compared: 0x1552d00
};

