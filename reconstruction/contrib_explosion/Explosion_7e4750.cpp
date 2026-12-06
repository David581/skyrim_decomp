// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// Adapted bodies: none; TestBit is the cookbook flag-test helper (docs/matching-cookbook.md rule 16)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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
