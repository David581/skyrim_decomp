// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion, Function7e8540, soundHandleD8, soundHandleE4: GUESS(low)
// BSSoundHandle, soundID, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, ..., unkD0 (padding before the handles): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSoundHandle
{
    std::uint32_t soundID;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t state;    // 08

    bool Stop();
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class Explosion
{
public:
    bool Function7e8540();  // 0x7e8540

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0

    BSSoundHandle soundHandleD8;  // D8
    BSSoundHandle soundHandleE4;  // E4
};
static_assert(offsetof(Explosion, soundHandleD8) == 0xD8, "soundHandleD8 offset");
static_assert(offsetof(Explosion, soundHandleE4) == 0xE4, "soundHandleE4 offset");
