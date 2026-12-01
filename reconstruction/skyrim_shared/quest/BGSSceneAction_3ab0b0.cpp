// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3ab0b0 BGSSceneAction::Function3ab0b0
// Adapted bodies: none
#include "BGSSceneAction_3ab0b0.h"

// Clears the low two flag bits of flags14, then tail-calls virtual slot 18.
void BGSSceneAction::Function3ab0b0()
{
    flags14 &= 0xFC;
    return Vfunc18();
}
