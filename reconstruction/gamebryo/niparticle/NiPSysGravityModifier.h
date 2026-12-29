// Source exposure: mixed (names and declarations from community headers; base classes and sizes from the pinned image listing; sibling decompilation code and sibling symbol-file names through Unlockedc070.h; Fallout 4 sibling bodies named by the origin check only, not opened).
// Code origin: original; the listing and community declarations only
// NiPSysGravityModifier::~NiPSysGravityModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysGravityModifier::NiPSysGravityModifier: GUESS(low); not compared, defined so the unit emits the vftable and the deleting destructor; NG declares no constructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPSysGravityModifier::LinkObject NiPSysGravityModifier::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gravityObj, decay, strength, forceType, turbulence, scale, worldAligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x30-0x58
// gravityAxis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x38
// Unlockedc070, Functionedc070: GUESS(low); stand-in type and stream helper behind gravityAxis
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3_stream.h:1; the adapted helper body lives in gamebryo/nimain/Unlockedc070.h, the names here are stand-ins
// NiPSysGravityModifier::CreateObject, NiPSysGravityModifier::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20, whose names are guesses too
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysGravityModifier::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the override of the base pure virtual, declared so the class is concrete; declared only, its definition is not reconstructed yet
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_9_o2.cpp:700 resembles NiStreamSaveBinary (named by the origin check only; not opened for this change, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_1_o2.cpp:136 resembles NiStreamLoadBinary (named by the origin check only; not opened for this change, nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "NiPSysModifier.h"
#include "../nimain/Unlockedc070.h"

class NiPSysGravityModifier : public NiPSysModifier
{
public:
    bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override;

    // Gamebryo objects come from the engine heap rather than the C runtime's.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    NiPSysGravityModifier();
    ~NiPSysGravityModifier() override;  // compared: 0xf9d760 (scalar deleting destructor)
    virtual void LinkObject(NiStream& a_stream);  // compared: 0xf9c400
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xf9c450

    NiAVObject* gravityObj;        // 30
    Unlockedc070 gravityAxis;      // 38
    float decay;                   // 44
    float strength;                // 48
    std::uint32_t forceType;       // 4C
    float turbulence;              // 50
    float scale;                   // 54
    bool worldAligned;             // 58
    std::uint8_t unk59[7];         // 59
};
static_assert(sizeof(NiPSysGravityModifier) == 0x60, "NiPSysGravityModifier size");
