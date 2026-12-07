// Source exposure: mixed (community declarations, pinned image listing and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiPSysGravityFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiPSysGravityFieldModifier::SetDirection: CRASHLOGGER_PDB(59818@2026.10.24)
// baseBytes, firstArg, secondArg, thirdArg, strengthArg, flagArg, rangeArg, direction, unitDirection: GUESS(low)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct NiPoint3
{
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {
    }

    float x;
    float y;
    float z;
};

class NiPSysFieldModifier
{
public:
    NiPSysFieldModifier(void* firstArg, void* secondArg, void* thirdArg, float strengthArg, bool flagArg, float rangeArg);
    virtual ~NiPSysFieldModifier();

protected:
    std::uint8_t baseBytes[0x48];
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "field modifier base size");

class NiPSysGravityFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysGravityFieldModifier(void* firstArg, void* secondArg, void* thirdArg, float strengthArg, bool flagArg, float rangeArg, const NiPoint3& startDirection);

    void SetDirection(const NiPoint3& newDirection) noexcept;

private:
    NiPoint3 direction;
    NiPoint3 unitDirection;
};
static_assert(sizeof(NiPSysGravityFieldModifier) == 0x68, "gravity field modifier size");
