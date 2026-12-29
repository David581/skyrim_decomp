// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b7fa0 AlarmPackage::Copy
// CI hash: 0x7b7fa0 ?Copy@AlarmPackage@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: AlarmPackage::Copy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_1_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_1_o2.cpp:174
#include "AlarmPackage_7b7fa0.h"

// Replaces the crimes this package reports by those of another alarm package.
void AlarmPackage::Copy(TESForm* a_copy)
{
    TESForm::Copy(a_copy);
    crimes.RemoveAll(nullptr, nullptr);
    AlarmPackage* const other = dynamic_cast<AlarmPackage*>(a_copy);
    if (other) {
        for (const BSSimpleList<Crime*>* node = &other->crimes; node; node = node->next) {
            Crime* const crime = node->item;
            if (!crime) {
                break;
            }
            crimes.AddHead(node->item);
        }
    }
}
