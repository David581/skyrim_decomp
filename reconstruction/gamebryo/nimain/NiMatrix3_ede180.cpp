// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; and community and FNV sibling bodies, named for a resemblance only).
// Code origin: written after gamebryo/nimain/NiMatrix3_eddc30 (0xeddc30), which splits a rotation the same way with the engine's own arc tangent; the calls and the result type are this listing's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons of the angle have no unordered-result check, which only the fast floating-point recipe leaves out.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.cpp:573 resembles NiMatrix3::ToEulerAnglesXYZ (as named by the merged unit; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ToEulerAnglesXYZ and ClampedAsin follow the merged NiMatrix3_eddc30. The origin check reports the first as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:37 (NiMatrix3::ToEulerAnglesXYZ, MIT), which was not opened.
// 0xede180 NiMatrix3::ToEulerAnglesXYZ
// CI hash: 0xede180 ?ToEulerAnglesXYZ@NiMatrix3@@QEBA_NAEAVNiPoint3@@@Z
#include "NiMatrix3_ede180.h"

// Splits the rotation into turns about X, Y and Z. Returns false when Y is past a quarter turn: X and Z then turn about the same line, so X takes all of it and Z is zero.
// NOTE: original tests for a turn past a quarter, which the clamped arc sine can hardly give, so an exact quarter turn is split like any other.
bool NiMatrix3::ToEulerAnglesXYZ(NiPoint3& a_angle) const
{
    a_angle.y = -ClampedAsin(entry[0][2]);

    if (a_angle.y <= kHalfPi) {
        if (a_angle.y >= -kHalfPi) {
            a_angle.x = -std::atan2(-entry[1][2], entry[2][2]);
            a_angle.z = -std::atan2(-entry[0][1], entry[0][0]);
            return true;
        }
        const float turn = std::atan2(entry[1][0], entry[1][1]);
        a_angle.z = 0.0f;
        a_angle.x = turn;
        return false;
    }
    const float turn = std::atan2(entry[1][0], entry[1][1]);
    a_angle.z = 0.0f;
    a_angle.x = -turn;
    return false;
}
