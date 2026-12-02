// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main, Function65a160, unk00, unk08, unk10, unk14, skipUpdate: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES, UpdateGridForPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// P2073::PlayerCharacter, PositionOrAlternate, g_playerCharacter, g_tes, g_updateSuspended, Functionec1d30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3;

namespace P2073 {
class PlayerCharacter {
public:
    const NiPoint3* PositionOrAlternate();
};
}

class TES {
public:
    void UpdateGridForPosition(const NiPoint3* a_position, bool a_flag);
};

extern P2073::PlayerCharacter* g_playerCharacter;
extern TES* g_tes;
extern bool g_updateSuspended;

void Functionec1d30(std::uint32_t eventIndex);

class Main {
public:
    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    std::uint32_t unk10;         // 10
    std::uint16_t unk14;         // 14
    bool          skipUpdate;    // 16

    void Function65a160();
};
static_assert(offsetof(Main, skipUpdate) == 0x16, "skipUpdate offset");
