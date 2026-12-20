// Source exposure: mixed (shared engine declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ccce0 TESObjectCELL::sub_140271BE0
// CI hash: 0x2ccce0 ?sub_140271BE0@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2ccce0.h"

// Guess: tears down the cell's collision and audio state before unloading: interior cells clear the
// listener entries, exterior cells sync collision objects and drop the mopp.
void TESObjectCELL::sub_140271BE0()
{
    if (cellFlags & 1) {
        bhkWorld* world = extraList.GetbhkWorld();
        if (world != nullptr) {
            BGSAcousticSpaceListener* listener = world->listener;
            world->unkC701 = 0;
            if (listener != nullptr) {
                listener->Entries_Clear(true);
                listener->unk18 = 0;
            }
        }
    } else {
        CellMopp* mopp = extraList.GetCellMopp();
        if (mopp != nullptr) {
            mopp->sub_14039B740();
        }
        // guess: the flag is read again here because the calls above may have changed it.
        bhkWorld* world = (cellFlags & 1) ? extraList.GetbhkWorld() : *gExteriorbhkWorld;
        if (world != nullptr) {
            if (loadedData != nullptr) {
                if (loadedData->unk08 != nullptr) {
                    if (2 < loadedData->unk08->unk124) {
                        NiAVObject* object = loadedData->unk08->unk118->unk10;
                        if (object != nullptr) {
                            object->MarkCollisionObjectsSyncOnUpdateRecursive(true, false);
                        }
                    }
                }
            }
            world->listener->unk18 = 0;
        }
    }
    sub_140267520(true);
    UnloadCellMopp();
}
