// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf5b6b0 NiTextKeyMatch::IsKeyMatch
// CI hash: 0xf5b6b0 ?IsKeyMatch@NiTextKeyMatch@@QEAA_NAEBVBSFixedString@@@Z
// Adapted bodies: none
#include "NiTextKeyMatch_f5b6b0.h"

// Compares the key's entry with the stored key entry. On a match it copies the key into
// the name member and returns true; otherwise it returns false.
bool NiTextKeyMatch::IsKeyMatch(const BSFixedString& a_key)
{
    if (a_key.entry == keyEntry) {
        name10.Copy(a_key);
        return true;
    }
    return false;
}
