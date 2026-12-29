// Source exposure: mixed (FO4 sibling; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x262a70 BGSLensFlare::~BGSLensFlare
// CI hash: 0x262a70 ??1BGSLensFlare@@UEAA@XZ
// Adapted bodies: none
#include "BGSLensFlare_262a70.h"

// Releases lens flare sprites and destroys the sprite array and base TESForm state.
// The member array and the base class clean up after this body.
BGSLensFlare::~BGSLensFlare()
{
    sprites.Clear();
}
