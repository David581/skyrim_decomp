// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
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
#pragma once

#include <cstdint>
#include "NiPSysModifier.h"
#include "../nimain/Unlockedc070.h"

class NiPSysGravityModifier : public NiPSysModifier
{
public:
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
