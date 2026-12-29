// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatUtilities, CombatUtilities::GetAttackerTargetExtents, CombatUtilities::CalculateAnticipatedDistanceSquared, CombatUtilities::CalculateRelativeVelocity, CombatUtilities::IsTargetWithinStrikeAngle, CalculateViewDelta, MapRangeClamped, BGSAttackData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatUtilities::CheckDistanceProxy, CombatUtilities::CheckDistanceProxy::distanceSquared, CombatUtilities::CheckDistanceProxy::offsetDistance, CombatUtilities::CheckRange, CombatUtilities::CalculateDistanceSquared, CombatUtilities::CalculateAnticipatedLocation: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// GetDistance86b240: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f4.cpp:144
// Adapted helpers: CheckDistanceProxy, CheckDistanceProxy::operator<, CheckRange, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_f_f5.cpp:228
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:95
// Resembles the last two sibling sources above, for CheckDistanceProxy::operator<, CheckRange (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
#pragma once

#include "CombatBlackboard_834000.h"

class BGSAttackData;

// The merged skyrim_shared/actors/Character_6a32c0.cpp and Character_8f1b90.cpp match these two as members of Character.
float CalculateViewDelta(const Actor* a_actor, const NiPoint3& a_position);                 // callee at 0x6a32c0, declared only
float MapRangeClamped(float a_value, float a_low, float a_high, float a_from, float a_to);  // callee at 0x8f1b90, declared only
float GetDistance86b240(const Actor* a_target, const Actor* a_attacker);                    // callee at 0x86b240, declared only

class CombatUtilities
{
public:
    // A squared distance and the extents that a range measured against it has to be widened by.
    struct CheckDistanceProxy
    {
        CheckDistanceProxy(float a_distanceSquared, float a_offsetDistance) :
            distanceSquared(a_distanceSquared), offsetDistance(a_offsetDistance)
        {}

        bool operator<(float a_range) const
        {
            a_range += offsetDistance;
            return distanceSquared < a_range * a_range;
        }

        float distanceSquared;  // 00
        float offsetDistance;   // 04
    };

    static CheckDistanceProxy CheckRange(const Actor* a_attacker, const Actor* a_target)
    {
        return CheckDistanceProxy(CalculateDistanceSquared(a_attacker, a_target), GetAttackerTargetExtents(a_attacker, a_target));
    }

    static float GetAttackerTargetExtents(const Actor* a_attacker, const Actor* a_target);                            // callee at 0x8669a0, declared only
    static float CalculateDistanceSquared(const Actor* a_attacker, const Actor* a_target);                            // callee at 0x86a730, declared only
    static float CalculateAnticipatedDistanceSquared(const Actor* a_attacker, const Actor* a_target, float a_time);   // callee at 0x86a530, declared only
    static float CalculateAnticipatedDistance86a460(const Actor* a_attacker, const Actor* a_target, float a_time);    // callee at 0x86a460, declared only
    static float CalculateRelativeVelocity(const Actor* a_actor, const NiPoint3& a_position);                         // callee at 0x86aa70, declared only
    static void  CalculateAnticipatedLocation(const Actor* a_actor, float a_time, NiPoint3& a_position);              // callee at 0x869020, declared only

    // callee at 0x867ca0, declared only
    static bool IsTargetWithinStrikeAngle(const Actor* a_attacker, const Actor* a_target, const NiPoint3& a_attackerPosition, const NiPoint3& a_targetPosition,
        const BGSAttackData* a_attackData, float a_angle, float* a_result, bool a_check);

    static bool IsTargetWithinStrikeAngle(const Actor* a_attacker, const Actor* a_target)
    {
        return IsTargetWithinStrikeAngle(a_attacker, a_target, GetPosition(a_attacker), GetPosition(a_target), nullptr, 1.0f, nullptr, false);
    }
};
