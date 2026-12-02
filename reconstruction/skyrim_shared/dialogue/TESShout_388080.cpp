// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x388080 TESShout::Function388080
// CI hash: 0x388080 ?Function388080@TESShout@@QEAAXXZ
// Adapted bodies: none
#include "TESShout_388080.h"

// Releases the spell of each of the three word entries that has one; entries without a spell are skipped.
void TESShout::Function388080()
{
    for (std::uint32_t i = 0; i < 3; ++i) {
        if (Words_60[i].Spell_8) {
            ReleaseSpell_150df0(Words_60[i].Spell_8, true);
        }
    }
}
