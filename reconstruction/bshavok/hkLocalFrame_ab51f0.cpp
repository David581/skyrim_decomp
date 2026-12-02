// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xab51f0 hkLocalFrame::getLocalPosition
// CI hash: 0xab51f0 ?getLocalPosition@hkLocalFrame@@QEAAXAEAUhkVector4@@@Z
// Adapted bodies: none
#include "hkLocalFrame_ab51f0.h"

// Writes the translation of this frame's local transform to a_position.
void hkLocalFrame::getLocalPosition(hkVector4& a_position)
{
    hkTransform transform;
    GetTransform(transform);
    a_position = transform.translation;
}
