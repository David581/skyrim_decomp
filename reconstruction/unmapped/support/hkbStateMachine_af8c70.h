// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine_af8c70: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbStateMachine with the PDB layout, under another name because the merged headers declare hkbStateMachine without these members
// getCurrentActiveChild, StateInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveTransition_af8c70, transitionGenerator, unk08, unk10, unk18, unk20, unk00, generator: GUESS(low); only the offsets that the function reads are known
// unk0C, unk29, unk2A, unk2C, unk30, unk38, unk40, unk48, unk50: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// memSizeAndFlags, referenceCount, areBindablesCached: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkbStateMachine.h"

// One state of the machine, up to the generator it plays.
struct StateInfo
{
    std::uint64_t          unk00;               // 00
    std::uint16_t          memSizeAndFlags;     // 08
    std::uint16_t          referenceCount;      // 0A
    std::uint32_t          unk0C;               // 0C
    std::uint64_t          unk10;               // 10
    std::uint64_t          unk18;               // 18
    std::uint64_t          unk20;               // 20
    bool                   areBindablesCached;  // 28
    std::uint8_t           unk29;               // 29
    std::uint16_t          unk2A;               // 2A
    std::uint32_t          unk2C;               // 2C
    std::uint64_t          unk30;               // 30
    std::uint64_t          unk38;               // 38
    std::uint64_t          unk40;               // 40
    std::uint64_t          unk48;               // 48
    std::uint64_t          unk50;               // 50
    hkbGenerator_a718bde7* generator;           // 58
};
static_assert(offsetof(StateInfo, generator) == 0x58, "StateInfo::generator offset");

// One entry of the active transitions.
struct ActiveTransition_af8c70
{
    hkbGenerator_a718bde7* transitionGenerator;  // 00
    std::uint64_t          unk08;                // 08
    std::uint64_t          unk10;                // 10
    std::uint64_t          unk18;                // 18
    std::uint64_t          unk20;                // 20
};
static_assert(sizeof(ActiveTransition_af8c70) == 0x28, "ActiveTransition_af8c70 size");

class hkbStateMachine_af8c70 : public hkbStateMachine
{
public:
    hkbGenerator_a718bde7* getCurrentActiveChild();  // compared: 0xaf8c70
};
