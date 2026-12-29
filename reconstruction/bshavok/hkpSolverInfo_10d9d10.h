// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger PDB names and layout).
// Code origin: original reconstruction using the CrashLogger PDB solver layout.
// hkpSolverInfo, one, tau, damping, frictionTau, globalAccelerationPerSubStep, globalAccelerationPerStep, integrateVelocityFactor, invIntegrateVelocityFactor: CRASHLOGGER_PDB(59818@2026.10.24)
// dampDivTau, tauDivDamp, dampDivFrictionTau, frictionTauDivDamp, contactRestingVelocity, deactivationInfo, deltaTime, invDeltaTime, numSteps, numMicroSteps, invNumMicroSteps, invNumSteps: CRASHLOGGER_PDB(59818@2026.10.24)
// forceCoherentConstraintOrderingInSolver, deactivationNumInactiveFramesSelectFlag, deactivationIntegrateCounter, maxConstraintViolationSqrd: CRASHLOGGER_PDB(59818@2026.10.24)
// DeactivationRecord, unk10, unk14, unk18, a_rhs: GUESS(low) STANDIN; the six records are copied as units and the end of each is unknown
// linearSpeedWeight, angularSpeedWeight, slowFactor, restLimit: GUESS(low); named after their use in FreeFunction_c1a790.cpp
#pragma once

#include <cstdint>
#include <intrin.h>

struct hkpSolverInfo
{
    struct DeactivationRecord
    {
        float linearSpeedWeight;   // 00
        float angularSpeedWeight;  // 04
        float slowFactor;          // 08
        float restLimit;           // 0C
        std::uint32_t unk10;
        std::uint32_t unk14;
        std::uint32_t unk18;
    };

    hkpSolverInfo& operator=(const hkpSolverInfo& a_rhs);

    float one;
    float tau;
    float damping;
    float frictionTau;
    __m128 globalAccelerationPerSubStep;
    __m128 globalAccelerationPerStep;
    __m128 integrateVelocityFactor;
    __m128 invIntegrateVelocityFactor;
    float dampDivTau;
    float tauDivDamp;
    float dampDivFrictionTau;
    float frictionTauDivDamp;
    float contactRestingVelocity;
    DeactivationRecord deactivationInfo[6];
    float deltaTime;
    float invDeltaTime;
    int numSteps;
    int numMicroSteps;
    float invNumMicroSteps;
    float invNumSteps;
    bool forceCoherentConstraintOrderingInSolver;
    std::uint8_t deactivationNumInactiveFramesSelectFlag[2];
    std::uint8_t deactivationIntegrateCounter;
    float maxConstraintViolationSqrd;
};
static_assert(sizeof(hkpSolverInfo) == 0x130, "solver info size");
