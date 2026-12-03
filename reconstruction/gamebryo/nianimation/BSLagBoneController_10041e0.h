// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController, NiTimeController, NiObject: EXE_RTTI
// BSLagBoneController::IsEqual, NiTimeController::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalRotation, LocalPosition, fLinVelocity, fRotVelocity, fMaxDistance: SYMBOLS(fo4-pdb)
// unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();
    virtual bool IsEqual(NiObject* a_object);  // the real slot is further down the table; only this one is declared

    std::uint64_t unk08;  // 08
};

class NiTimeController : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    std::uint8_t unk10[0x38];  // 10
};

class BSLagBoneController : public NiTimeController
{
public:
    bool IsEqual(NiObject* a_object) override;

    float LocalRotation[4];  // 48
    float LocalPosition[3];  // 58
    float fLinVelocity;      // 64
    float fRotVelocity;      // 68
    float fMaxDistance;      // 6C
};
static_assert(sizeof(BSLagBoneController) == 0x70, "BSLagBoneController size");
