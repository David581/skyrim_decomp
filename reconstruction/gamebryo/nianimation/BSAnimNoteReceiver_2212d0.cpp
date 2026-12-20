// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2212d0 BSAnimNoteReceiver::Function2212d0
// Adapted bodies: none
#include "BSAnimNoteReceiver_2212d0.h"

// Hands the note, with the owning reference, to every registered callback for the note's type,
// while the reference still resolves.
void BSAnimNoteReceiver::Function2212d0(BSAnimNote* a_note)
{
    for (std::uint32_t i = 0; i < receivers._freeIdx; ++i) {
        const AnimNoteType type = a_note->noteType;
        if (receivers.GetAt(i)->noteType == type) {
            const ObjectRefHandle handle = owner;
            const RefPtr17ed00    ref(handle);
            if (ref) {
                receivers.GetAt(i)->callback(ref.get(), a_note);
            }
        }
    }
}
