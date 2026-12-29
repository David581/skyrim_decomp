// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations and CrashLogger PDB names through hkaRagdollInstance_bf34e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// Recipe reason: the comparisons of the heights and angles have no separate path for unordered values.
// 0xaf9710 hkbFootIkDriverInfo::IsValid
// CI hash: 0xaf9710 ?IsValid@hkbFootIkDriverInfo@@QEBA_NPEBUhkaSkeleton@@AEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbFootIkDriverInfo_af9710.h"

// Checks the bones, the knee axis, the knee angles and the ankle heights of every leg. With a skeleton it also checks that
// the knee is above the ankle and the hip above the knee. The first fault puts its message into a_error.
bool hkbFootIkDriverInfo::IsValid(const hkaSkeleton* a_skeleton, hkStringPtr& a_error) const
{
    constexpr float        kNormalizedTolerance = 1.0e-4f;
    constexpr std::int32_t kNotFound = -1;

    for (std::int32_t i = 0; i < legs._size; ++i) {
        const Leg& leg = legs[i];
        if (leg.ankleIndex < 0 || leg.kneeIndex < 0 || leg.hipIndex < 0) {
            a_error = g_noBones19e3cd8;
            return false;
        }
        if (leg.ankleIndex == leg.kneeIndex || leg.kneeIndex == leg.hipIndex || leg.hipIndex == leg.ankleIndex) {
            a_error = g_duplicate_19e3d08;
            return false;
        }
        if (!leg.kneeAxisLS.IsNormalized3(kNormalizedTolerance)) {
            a_error = g_kneeAxis19e3d48;
            return false;
        }
        if (leg.maxKneeAngleDegrees <= leg.minKneeAngleDegrees) {
            a_error = g_kneeAngles19e3d70;
            return false;
        }
        if (leg.footPlantedAnkleHeightMS < leg.minAnkleHeightMS || leg.footPlantedAnkleHeightMS > leg.maxAnkleHeightMS) {
            a_error = g_plantedHeight19e3dc0;
            return false;
        }
        if (leg.footRaisedAnkleHeightMS < leg.minAnkleHeightMS || leg.footRaisedAnkleHeightMS > leg.maxAnkleHeightMS) {
            a_error = g_raisedHeight19e3e20;
            return false;
        }
        if (leg.footPlantedAnkleHeightMS > leg.footRaisedAnkleHeightMS) {
            a_error = g_heightOrder19e3e80;
            return false;
        }
        if (a_skeleton) {
            // The number of steps from the ankle towards the root to the knee and to the hip.
            std::int32_t kneeDepth = kNotFound;
            std::int32_t hipDepth = kNotFound;
            std::int32_t depth = 0;
            for (std::int16_t bone = leg.ankleIndex; bone != -1; bone = a_skeleton->parentIndices[bone]) {
                if (bone == leg.kneeIndex) {
                    kneeDepth = depth;
                }
                if (bone == leg.hipIndex) {
                    hipDepth = depth;
                }
                ++depth;
            }
            if (kneeDepth <= 0 || hipDepth <= 0 || kneeDepth >= hipDepth) {
                a_error = g_boneOrder19e3ee0;
                return false;
            }
        }
    }
    return true;
}
