// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation momusdigital/f4_decomp; the pinned image listing).
// Code origin: declarations; the operator set follows the Fallout 4 decompilation, each callee was checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator*(float, const NiQuaternion&), from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_4_o2.cpp:395
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2.cpp:18 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:902 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:72 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check reports operator* as similar to powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:155 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// NiQuaternion, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::UnitInverse, NiQuaternion::Exp, NiQuaternion::Log: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiQuaternion::ToRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_w, a_x, a_y, a_z, a_rhs, a_rotation, a_matrix, a_scale: GUESS(low)
#pragma once

class NiMatrix3;

// A rotation with the operators the animation code uses. The merged NiQuaternion.h has none of them, and defines its
// constructor inline, where the code here calls it.
struct NiQuaternion
{
    NiQuaternion() {}
    NiQuaternion(float a_w, float a_x, float a_y, float a_z);  // callee at 0xef8a30

    NiQuaternion operator+(const NiQuaternion& a_rhs) const;  // callee at 0xef8ad0
    NiQuaternion operator-(const NiQuaternion& a_rhs) const;  // callee at 0xef8af0
    NiQuaternion operator*(const NiQuaternion& a_rhs) const;  // callee at 0xef96e0

    static NiQuaternion UnitInverse(const NiQuaternion& a_rotation);  // callee at 0xef8d30
    static NiQuaternion Log(const NiQuaternion& a_rotation);          // callee at 0xef8d70
    static NiQuaternion Exp(const NiQuaternion& a_rotation);          // callee at 0xf0a820

    void ToRotation(NiMatrix3& a_matrix) const;  // callee at 0x2fbdf0

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

inline NiQuaternion operator*(float a_scale, const NiQuaternion& a_rhs)
{
    return NiQuaternion(a_scale * a_rhs.w, a_scale * a_rhs.x, a_scale * a_rhs.y, a_scale * a_rhs.z);
}
