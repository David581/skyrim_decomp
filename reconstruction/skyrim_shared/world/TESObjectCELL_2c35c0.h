// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the existing GetLand unit).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// TESObjectLAND, cellFlags, cellData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLand: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the name the merged unit for it uses, labelled there
// TESObjectCELL::GetGroundPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// CellData, unk18, unk1C, Function2c52d0, Function2c36c0, TESObjectLAND::Function2b04b0, gGroundPointOffset, gDefaultGroundNormal, g_unk207BAA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// CellData: GUESS(low) STANDIN; partial view of the cell data at 0x68, the two floats the ground
// point starts from.
struct CellData
{
    std::uint8_t unk00[0x18];  // 00
    float        unk18;        // 18
    float        unk1C;        // 1C
};

// gGroundPointOffset: GUESS(low); float global at RVA 0x17f6ba4, added to both coordinates.
extern float gGroundPointOffset;

// gDefaultGroundNormal: GUESS(low); the three float globals at RVA 0x331c458.
extern float gDefaultGroundNormal[3];

// g_unk207BAA0: GUESS(low); byte global at RVA 0x207baa0, zero lets the trailing update run.
extern bool g_unk207BAA0;

class TESObjectLAND
{
public:
    void Function2b04b0(float* a_point, float* a_z);  // callee at 0x2b04b0
};

class TESObjectCELL
{
public:
    TESObjectLAND* GetLand();  // callee at 0x2bcbf0
    void Function2c52d0();     // callee at 0x2c52d0
    void Function2c36c0(float* a_point, float* a_normal);  // callee at 0x2c36c0

    void GetGroundPoint(float* a_point, float* a_normal, bool a_flag);

    std::uint8_t  unk00[0x40];    // 000
    std::uint16_t cellFlags;      // 040
    std::uint8_t  unk42[0x26];    // 042
    CellData*     cellData;       // 068
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "cell data offset");
