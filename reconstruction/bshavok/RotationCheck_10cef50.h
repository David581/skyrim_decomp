// Source exposure: mixed (the public Fallout: New Vegas, Fallout 3 and Fallout 4 sibling decompilations, compared after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pose_10cef50, translation, rotation, Max, a_left, a_right, RotationCheck_10cef50, IsWithinLimit, GetAngle, a_first, a_second, a_firstPose, a_secondPose, unk00, maxAngle, unk20, mode, kCheckAngle: GUESS(low) STANDIN
// SafeAcos_c56c60: from QsTransformCheck_c56c60.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bshavok/QsTransformCheck_c56c60.h"

// A position and a rotation.
struct Pose_10cef50
{
    // The angle that the rotation turns by, from the last part of the quaternion.
    float GetAngle() const { return 2.0f * SafeAcos_c56c60(std::fabsf(rotation[3])); }

    float translation[4];  // 00
    float rotation[4];     // 10
};

// Tells whether two poses turn little enough.
class RotationCheck_10cef50
{
public:
    static constexpr std::int32_t kCheckAngle = 1;

    // The first two arguments are not used.
    bool IsWithinLimit(const void* a_first, const void* a_second, const Pose_10cef50* a_firstPose, const Pose_10cef50* a_secondPose) const;  // compared: 0x10cef50

    std::uint8_t unk00[0x1C];  // 00
    float        maxAngle;     // 1C
    std::uint8_t unk20[0x34];  // 20
    std::int32_t mode;         // 54
};
static_assert(offsetof(RotationCheck_10cef50, maxAngle) == 0x1C, "RotationCheck_10cef50::maxAngle offset");
static_assert(offsetof(RotationCheck_10cef50, mode) == 0x54, "RotationCheck_10cef50::mode offset");
