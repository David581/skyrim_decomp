// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticles_f05470, BSGeometry_f05470: EXE_RTTI; there the classes are NiParticles and BSGeometry
// NiParticlesData: EXE_RTTI
// flags02: CRASHLOGGER_PDB(59818@2026.10.24)
// vertexDesc, type, particleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk10A, unk151, unk160, a_data: GUESS(low)
// unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk10C, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk152, unk154: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiObject.h"
#include "../nimain/NiPointer_f15600.h"

class NiParticlesData : public NiObject
{
};

// NiAVObject and NiObjectNET, between the two in the type information, are left out: nothing here needs them.
class BSGeometry_f05470 : public NiObject
{
public:
    BSGeometry_f05470();  // callee at 0xefc4b0, declared only
    ~BSGeometry_f05470() override;

    std::uint64_t unk10;       // 010
    std::uint64_t unk18;       // 018
    std::uint64_t unk20;       // 020
    std::uint64_t unk28;       // 028
    std::uint64_t unk30;       // 030
    std::uint64_t unk38;       // 038
    std::uint64_t unk40;       // 040
    std::uint64_t unk48;       // 048
    std::uint64_t unk50;       // 050
    std::uint64_t unk58;       // 058
    std::uint64_t unk60;       // 060
    std::uint64_t unk68;       // 068
    std::uint64_t unk70;       // 070
    std::uint64_t unk78;       // 078
    std::uint64_t unk80;       // 080
    std::uint64_t unk88;       // 088
    std::uint64_t unk90;       // 090
    std::uint64_t unk98;       // 098
    std::uint64_t unkA0;       // 0A0
    std::uint64_t unkA8;       // 0A8
    std::uint64_t unkB0;       // 0B0
    std::uint64_t unkB8;       // 0B8
    std::uint64_t unkC0;       // 0C0
    std::uint64_t unkC8;       // 0C8
    std::uint64_t unkD0;       // 0D0
    std::uint64_t unkD8;       // 0D8
    std::uint64_t unkE0;       // 0E0
    std::uint64_t unkE8;       // 0E8
    std::uint64_t unkF0;       // 0F0
    std::uint64_t unkF8;       // 0F8
    std::uint64_t unk100;      // 100
    std::uint8_t  unk108;      // 108
    std::uint8_t  flags02;     // 109
    std::uint16_t unk10A;      // 10A
    std::uint32_t unk10C;      // 10C
    std::uint64_t unk110;      // 110
    std::uint64_t unk118;      // 118
    std::uint64_t unk120;      // 120
    std::uint64_t unk128;      // 128
    std::uint64_t unk130;      // 130
    std::uint64_t unk138;      // 138
    std::uint64_t unk140;      // 140
    std::uint64_t vertexDesc;  // 148
    std::uint8_t  type;        // 150
    std::uint8_t  unk151;      // 151
    std::uint16_t unk152;      // 152
    std::uint32_t unk154;      // 154
};
static_assert(offsetof(BSGeometry_f05470, vertexDesc) == 0x148, "vertexDesc offset");
static_assert(sizeof(BSGeometry_f05470) == 0x158, "BSGeometry_f05470 size");

// The merged NiParticles in NiParticles.h holds its data by a plain pointer.
class NiParticles_f05470 : public BSGeometry_f05470
{
public:
    explicit NiParticles_f05470(NiParticlesData* a_data);  // compared: 0xf05470

    NiPointer<NiParticlesData> particleData;  // 158
    std::uint64_t              unk160;        // 160
};
static_assert(offsetof(NiParticles_f05470, particleData) == 0x158, "particleData offset");
static_assert(sizeof(NiParticles_f05470) == 0x168, "NiParticles_f05470 size");
