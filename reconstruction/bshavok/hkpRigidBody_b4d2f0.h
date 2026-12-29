// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkpWorld_b54b70.h, the sources named there).
// Code origin: follows the last part of hkpWorld::Functionb54b70 in the merged unit bshavok/hkpWorld_b54b70.cpp; the two cases around it from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody_b4d2f0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpRigidBody there, the address suffix is added here
// SetDeactivationEnabled: GUESS(low); after the members it writes. The merged callers hkpRigidBody_1073500.h and hkpRigidBody_10735a0.h call it SetKeyframedMode
// SelectBits, StartDeactivation, a_enabled, a_flag, a_opposite, a_fastFlag, a_slowFlag, a_worldCounter: GUESS(low)
// kSelectShift, kUidMask, kPhaseMask, kNoCounter, fastBits, slowBits, solver: GUESS(low)
// hkpEntity, hkpWorld, hkpMotion, hkpSolverInfo, SetSelectBits: from hkpWorld_b54b70.h and the headers it includes, labelled there
// Adapted bodies: SelectBits and StartDeactivation, from hkpWorld::Functionb54b70 (bshavok/hkpWorld_b54b70.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpWorld_b54b70.h"

// A rigid body. Declared again because none of the merged hkpRigidBody classes stands on the hkpEntity and hkpWorld used here,
// which have the number of the entity, its motion and the solver information. Two of them declare this function under another name,
// see the labels.
class hkpRigidBody_b4d2f0 : public hkpEntity
{
public:
    static constexpr std::int32_t  kSelectShift = 14;
    static constexpr std::uint32_t kUidMask = 0xF;
    static constexpr std::uint32_t kPhaseMask = 0x3;
    static constexpr std::uint8_t  kNoCounter = 0xFF;

    // Lets the body come to rest, or keeps it from doing so (a guess from the members).
    void SetDeactivationEnabled(bool a_enabled);  // compared: 0xb4d2f0

private:
    // The flag of the world, or its opposite, at the place of the two top bits of a frame counter.
    static std::int32_t SelectBits(std::int32_t a_flag, bool a_opposite)
    {
        return a_opposite ? ~a_flag << kSelectShift : a_flag << kSelectShift;
    }

    // Takes the counter of the body from its number, then decides from the two flags and the step counter of the world
    // where in the deactivation cycle the body starts.
    void StartDeactivation(std::int32_t a_fastFlag, std::int32_t a_slowFlag, std::int32_t a_worldCounter)
    {
        motion.deactivationIntegrateCounter = static_cast<std::uint8_t>(uid & kUidMask);
        const std::int32_t fastBits =
            SelectBits(a_fastFlag, (a_worldCounter & kPhaseMask) < (motion.deactivationIntegrateCounter & kPhaseMask));
        const std::int32_t slowBits = SelectBits(a_slowFlag, a_worldCounter < motion.deactivationIntegrateCounter);
        SetSelectBits(motion.deactivationNumInactiveFrames[0], fastBits);
        SetSelectBits(motion.deactivationNumInactiveFrames[1], slowBits);
    }
};
