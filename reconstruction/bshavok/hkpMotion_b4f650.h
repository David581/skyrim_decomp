// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMotion_b4f650, hkMotionState_b4f650: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); hkpMotion and hkMotionState there, the address suffixes are added here
// GetMotionStateAndVelocitiesAndDeactivationType, a_motionOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as bhkRigidBody.h declares slot 0x19 of hkpMotion
// type, deactivationIntegrateCounter, deactivationNumInactiveFrames, motionState, inertiaAndMassInv, linearVelocity, angularVelocity: as in bhkRigidBody.h, labelled there
// unk000, a_other: GUESS(low)
// unk00C: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// memSizeAndFlags, referenceCount: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bshavok/bhkRigidBody.h"

// The merged hkMotionState has no assignment of its own; here it is a function that is called.
class hkMotionState_b4f650 : public hkMotionState
{
public:
    hkMotionState_b4f650& operator=(const hkMotionState_b4f650& a_other);  // callee at 0xb4f6a0, declared only
};
static_assert(sizeof(hkMotionState_b4f650) == 0xB0, "hkMotionState_b4f650 size");

// The start of hkpMotion with that motion state in it. The function stands in slot 0x19 of the virtual table; it is
// declared non-virtual here, because the other slots are not declared.
class hkpMotion_b4f650
{
public:
    void GetMotionStateAndVelocitiesAndDeactivationType(hkpMotion_b4f650* a_motionOut);  // compared: 0xb4f650

    std::uint64_t        unk000;                            // 000
    std::uint16_t        memSizeAndFlags;                   // 008
    std::uint16_t        referenceCount;                    // 00A
    std::uint32_t        unk00C;                            // 00C
    std::uint8_t         type;                              // 010
    std::uint8_t         deactivationIntegrateCounter;      // 011
    std::uint16_t        deactivationNumInactiveFrames[2];  // 012
    hkMotionState_b4f650 motionState;                       // 020
    hkVector4            inertiaAndMassInv;                 // 0D0
    hkVector4            linearVelocity;                    // 0E0
    hkVector4            angularVelocity;                   // 0F0
};
static_assert(offsetof(hkpMotion_b4f650, deactivationIntegrateCounter) == 0x11, "integrate counter offset");
static_assert(offsetof(hkpMotion_b4f650, motionState) == 0x20, "motion state offset");
static_assert(offsetof(hkpMotion_b4f650, linearVelocity) == 0xE0, "linear velocity offset");
