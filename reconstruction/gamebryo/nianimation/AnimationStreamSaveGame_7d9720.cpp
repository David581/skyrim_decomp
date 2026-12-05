// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x7d9720 AnimationStreamSaveGame::Function7d9720
// CI hash: 0x7d9720 ?Function7d9720@AnimationStreamSaveGame@@QEAA_NPEBUWordTriple7d9720@@@Z
// Adapted bodies: none
#include "AnimationStreamSaveGame_7d9720.h"

bool AnimationStreamSaveGame::Function7d9720(const WordTriple7d9720* triple)
{
    SaveWord(triple->third);
    SaveWord(triple->first);
    SaveWord(triple->second);
    return true;
}
