// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names from community declarations
// NiAVObject: EXE_RTTI
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function404f90, Function0403ea0, HavokVector404f90, kHavokScale, a_velocity, a_scaled, w: GUESS(low)
#pragma once

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A four float vector in the physics engine's layout.
struct HavokVector404f90
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

class NiAVObject
{
public:
    // Converts a vector from game units to physics units and passes it to the next function.
    void Function404f90(const NiPoint3& a_velocity);
    void Function0403ea0(const HavokVector404f90& a_scaled);
};
