// Source exposure: mixed (the public Fallout 4 decompilation, a sibling source; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_1_o2.cpp:267
// Adapted bodies: AnimationSystemUtils::GetAnimationEndpoint and the operators of NiPoint3 (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_1_o2.cpp, CC0-1.0). The operators also resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66 and src/RE/N/NiPoint3.cpp:90 (MIT), which was not opened while drafting.
// AnimationSystemUtils, AnimationSystemUtils::UtilsClipData, AnimationSystemUtils::GetAnimationEndTime: CRASHLOGGER_PDB(59818@2026.10.24); the last one is listed there without its namespace
// AnimationSystemUtils::GetAnimationEndpoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, x, y, z, NiMatrix3, entry, a_x, a_y, a_z, a_rhs, TESObjectREFR, TESObjectREFR::GetScale, BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator*=, NiPoint3::operator-=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiQuaternion: from gamebryo/nimain/NiQuaternion_f96930.h, labelled there
// AnimationSystemUtils::SampleAnimation547cf0, NiMatrix3::ToEulerAngles, NiMatrix3::operator*, GetAngles, a_ref, a_clips, a_time, a_position, a_rotation, a_end, a_endAngles, a_duration, a_startVelocity, a_endVelocity, a_startSpin, a_endSpin, a_factor, a_angles: GUESS(low); the parts the values play follow from the calculation
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:113 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "gamebryo/nimain/NiQuaternion_f96930.h"

class NiPoint3
{
public:
    NiPoint3& operator*=(float a_factor)
    {
        x *= a_factor;
        y *= a_factor;
        z *= a_factor;
        return *this;
    }

    NiPoint3& operator-=(const NiPoint3& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiMatrix3
{
public:
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const;              // callee at 0xedebf0
    bool ToEulerAngles(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800

    // Stores the three angles of the rotation.
    void GetAngles(NiPoint3& a_angles) const { ToEulerAngles(a_angles.z, a_angles.x, a_angles.y); }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class TESObjectREFR
{
public:
    float GetScale() const;  // callee at 0x2e6f30
};

template <class T>
class BSScrapArray;

namespace AnimationSystemUtils
{
    struct UtilsClipData;

    // Returns the time at which the clips end.
    float GetAnimationEndTime(const BSScrapArray<UtilsClipData>& a_clips);  // callee at 0x548290

    // Reads the movement the clips have made up to the given time.
    bool SampleAnimation547cf0(const BSScrapArray<UtilsClipData>& a_clips, float a_time, NiPoint3& a_position, NiQuaternion& a_rotation);  // callee at 0x547cf0

    bool GetAnimationEndpoint(const TESObjectREFR* a_ref, const BSScrapArray<UtilsClipData>& a_clips, NiPoint3& a_end, NiPoint3& a_endAngles, float& a_duration, NiPoint3& a_startVelocity, NiPoint3& a_endVelocity, NiPoint3& a_startSpin, NiPoint3& a_endSpin);  // compared: 0x548ec0
}
