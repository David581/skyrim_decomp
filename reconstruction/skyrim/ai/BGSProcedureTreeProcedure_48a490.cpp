// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x48a490 BGSProcedureTreeProcedure::Unk_01
// Adapted bodies: none
#include "BGSProcedureTreeProcedure_48a490.h"

// Copies another procedure node: its conditions through the base, then a fresh clone of its
// procedure.
void BGSProcedureTreeProcedure::Unk_01(BGSProcedureTreeConditionalItem* a_source)
{
    // NOTE: original copies the conditions through the base before it tests the source for null;
    // the base copy has no null test of its own.
    BGSProcedureTreeConditionalItem::Unk_01(a_source);
    BGSProcedureTreeProcedure* source = static_cast<BGSProcedureTreeProcedure*>(a_source);
    if (source) {
        BGSProcedureBase* copy =
            source->procedure ? CreateProcedure472700(source->procedure->GetProcedureInfo()) : nullptr;
        procedure = copy;
        if (copy) {
            copy->CopyFrom(source->procedure);
        }
    }
}
