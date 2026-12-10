// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB names and layout; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the pinned image listing; the class, signature and member names are from the FO4 PDB.
// SPDX-License-Identifier: CC0-1.0
// NiTextKey, NiTextKey::NiTextKey, m_fTime, m_kText, fTime, kText: SYMBOLS(fo4-pdb)
// NiTextKey::NiTextKey: GUESS(medium); no source names this address
#pragma once

#include "../../bscore/BSFixedString.h"

// A time paired with a pooled name. That the compared function is this constructor is inferred: its
// signature and member layout agree with the FO4 PDB class, and the CrashLogger name table gives a
// NiTextKey method nearby (RegisterStreamables, 0xf98740).
class NiTextKey
{
public:
    NiTextKey(float fTime, const BSFixedString& kText);  // compared: 0xf98580

    float m_fTime;          // 00
    BSFixedString m_kText;  // 08
};
static_assert(sizeof(NiTextKey) == 0x10, "NiTextKey size");
