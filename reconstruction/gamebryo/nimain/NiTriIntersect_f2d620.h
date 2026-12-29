// Source exposure: mixed (code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; community declarations through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, constants and callees from the pinned image listing. The class is declared in the shared header.
// Adapted bodies: NiTriIntersect::LocateIntersection, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:61
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:72 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:902 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_6_o2.cpp:852 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check reports operator* as similar to powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:155 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// SPDX-License-Identifier: CC0-1.0
// NiTriIntersect, LocateIntersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class there is declared beside its Find
// a_scale, a_vector: GUESS(low)
#pragma once

#include "NiTriIntersect.h"

// The class is declared in the shared header; LocateIntersection is compared at 0xf2d620.

// Scales a vector, with the factor on the left: NiPoint3 has only the form with the factor on the right.
inline NiPoint3 operator*(float a_scale, const NiPoint3& a_vector)
{
    return NiPoint3(a_scale * a_vector.x, a_scale * a_vector.y, a_scale * a_vector.z);
}
