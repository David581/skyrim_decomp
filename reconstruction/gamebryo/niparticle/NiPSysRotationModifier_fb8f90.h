// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRotationModifier, NiPSysModifier: EXE_RTTI
// NiPSysRotationModifier::NiPSysRotationModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, ~NiRefObject, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3Stand, kAxisDefaultfb8f90, unk0C, unk10, speed, speedVariation, angle, angleVariation, axis, flagA, flagB: GUESS(low); the global holds the axis the constructor copies
// NiPoint3Stand::x, NiPoint3Stand::y, NiPoint3Stand::z: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

struct NiPoint3Stand
{
    float x;
    float y;
    float z;
};

extern NiPoint3Stand kAxisDefaultfb8f90;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t _refCount;
    std::uint32_t unk0C;
};

class NiPSysModifier : public NiRefObject
{
public:
    NiPSysModifier();

    std::uint8_t unk10[0x20];
};

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    NiPSysRotationModifier();  // compared: 0xfb8f90

    float         speed;
    float         speedVariation;
    float         angle;
    float         angleVariation;
    NiPoint3Stand axis;
    bool          flagA;
    bool          flagB;
    std::uint16_t unk4E;
};
static_assert(sizeof(NiPSysRotationModifier) == 0x50, "rotation modifier size");
