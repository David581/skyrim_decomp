// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1a5cd0 TES::RefreshActorProcessLevel
// CI hash: 0x1a5cd0 ?RefreshActorProcessLevel@TES@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "TES_1a5cd0.h"

// Guess: brings a placed actor's process level up to date and hands it to the collector when asked.
void TES::RefreshActorProcessLevel(TESObjectREFR* ref)
{
    if (ref) {
        if (Actor* actor = ref->AsActorCharacter()) {
            bool collect;
            actor->UpdateProcessLevel(&collect, false, false);
            if (collect) {
                g_garbageCollector219e5d0->Add(actor, true);
            }
        }
    }
}
