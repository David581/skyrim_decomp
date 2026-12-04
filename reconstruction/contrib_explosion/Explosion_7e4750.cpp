// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// Adapted bodies: none known. The origin check reports TestBit as similar to the sibling body cited below (CC0-1.0), which was not opened; the helper was written from cookbook rule 16 and the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Explosion: EXE_RTTI
// Slot00 through Slot6B, Function6e49e0, Function668a50, ExplosionTarget3242650, g_target3242650, flagWord10, TestBit, unk00, unk08: GUESS(low); placeholder virtual slots keep Slot23 and Slot6B in place
// 0x7e4750 Explosion::Function7e4750
#include "Explosion_7e4750.h"

void Explosion::Function7e4750()
{
    if (!TestBit(flagWord10, 5)) {
        if (Function6e49e0()) {
            g_target3242650->Function668a50(this);
        } else {
            Slot6B();
        }
        Slot23(true);
    }
}
