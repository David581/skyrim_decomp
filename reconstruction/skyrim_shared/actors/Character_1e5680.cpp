// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1e5680 TESForm::ForceChange
// CI hash: 0x1e5680 ?ForceChange@TESForm@@QEAAXI@Z
// CI hash: 1e5680 Character::Function1e5680
// Adapted bodies: none
#include "Character_1e5680.h"

// Passes this object and a_id to the save-load notifier when the global manager exists.
// The owner is TESForm per the PDB name, not the file's class.
void TESForm::ForceChange(std::uint32_t a_id)
{
    if (gBGSSaveLoadGame) {
        NotifySaveLoad(gBGSSaveLoadGame, this, a_id, true);
    }
}
