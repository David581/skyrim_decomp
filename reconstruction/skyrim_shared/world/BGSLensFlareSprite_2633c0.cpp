// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2633c0 BGSLensFlareSprite::Func3
// CI hash: 0x2633c0 ?Func3@BGSLensFlareSprite@@QEAAXXZ
// Adapted bodies: none
#include "BGSLensFlareSprite_2633c0.h"

// Copies the string at offset 0x50 into the string at offset 0x38, then finishes through FinishSprite.
void BGSLensFlareSprite::Func3()
{
    name38.Copy(name50);
    return FinishSprite();
}
