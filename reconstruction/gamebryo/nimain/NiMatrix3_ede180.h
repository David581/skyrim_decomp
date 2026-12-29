// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; and community and FNV sibling bodies, named for a resemblance only).
// Code origin: written after gamebryo/nimain/NiMatrix3_eddc30 (0xeddc30), which splits a rotation the same way with the engine's own arc tangent; the calls and the result type are this listing's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.cpp:573 resembles NiMatrix3::ToEulerAnglesXYZ (as named by the merged unit; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ToEulerAnglesXYZ and ClampedAsin follow the merged NiMatrix3_eddc30. The origin check reports the first as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:37 (NiMatrix3::ToEulerAnglesXYZ, MIT), which was not opened.
// NiMatrix3, entry: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ToEulerAnglesXYZ, a_angle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the overload that fills a point, matched to this address by its parameters and the turns it solves for, which is a guess
// ClampedAsin, kHalfPi, turn: GUESS(low); the first two as in the merged NiMatrix3_eddc30.h
// NiPoint3: from gamebryo/nimain/NiPoint3_edbd10.h, labelled there
#pragma once

#include <cmath>

#include "gamebryo/nimain/NiPoint3_edbd10.h"

constexpr float kHalfPi = 1.57079637f;

// The angle whose sine is a_sine; values at or past either end of the range give a quarter turn.
inline float ClampedAsin(float a_sine)
{
    if (a_sine > -1.0f) {
        if (a_sine < 1.0f) {
            return std::asin(a_sine);
        }
        return kHalfPi;
    }
    return -kHalfPi;
}

// A 3 by 3 rotation matrix. Declared again because the class of NiMatrix3_eddc30.h lacks the overload that fills a point.
class NiMatrix3
{
public:
    // Returns false when the turn about Y is past a quarter turn, where the other two cannot be told apart.
    bool ToEulerAnglesXYZ(NiPoint3& a_angle) const;  // compared: 0xede180

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
