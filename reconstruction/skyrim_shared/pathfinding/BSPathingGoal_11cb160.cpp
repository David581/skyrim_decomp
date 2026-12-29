// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included header).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_3_f2.cpp:32
// 0x11cb160 BSPathingGoal::Function11cb160
// CI hash: 0x11cb160 ?Function11cb160@BSPathingGoal@@QEAAMAEBUNiPoint3@@@Z
// Adapted bodies: Function11cb160 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingGoal_11cb160.h"

#include <math.h>

// How the goal gives its heading: two bits of the location's last byte.
static constexpr std::uint32_t kHeadingMask = 0xC;
static constexpr std::uint32_t kHeadingFixed = 0x4;
static constexpr std::uint32_t kHeadingToPoint = 0x8;
static constexpr std::uint32_t kHeadingToPointToo = 0xC;

// The heading a path should end with at a point; the largest number stands for no heading.
float BSPathingGoal::Function11cb160(const NiPoint3& a_point)
{
    const std::uint32_t mode = location.clientData & kHeadingMask;
    float               heading = g_maxFloat17ed6a8;
    if (mode != kHeadingFixed)
    {
        if (mode == kHeadingToPoint || mode == kHeadingToPointToo)
        {
            const NiPoint3 offset(targetPoint.x - a_point.x, targetPoint.y - a_point.y, targetPoint.z - a_point.z);
            heading = GetPolarAngle_edbdc0(&offset);
            if (heading > g_pi1b5be64)
            {
                heading = fmodf(heading - g_minusPi17ed6b0, g_twoPi17ed6a0) - g_pi1b5be64;
            }
            else if (!(heading >= g_minusPi17ed6b0))
            {
                heading = fmodf(heading - g_minusPi17ed6b0, g_twoPi17ed6a0) + g_pi1b5be64;
            }
        }
    }
    else
    {
        // A fixed heading is kept in the place of the point.
        heading = targetPoint.x;
    }
    return heading;
}
