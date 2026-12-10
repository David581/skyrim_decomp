// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB names and layout; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the pinned image listing; the class, signature and member names are from the FO4 PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xf98580 NiTextKey::NiTextKey
// Adapted bodies: none
#include "NiTextKey_f98580.h"

// The text starts empty and then takes a shared reference to the given string.
NiTextKey::NiTextKey(float fTime, const BSFixedString& kText)
{
    m_fTime = fTime;
    m_kText.Copy(kText);
}
