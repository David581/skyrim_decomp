// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x48a490 BGSProcedureTreeProcedure::Unk_01
// Adapted bodies: none
#include "BGSProcedureTreeProcedure_48a490.h"

void BGSProcedureTreeProcedure::Unk_01(const BGSProcedureTreeProcedure* source)
{
    header08.CopyFrom(&source->header08);
    if (source) {
        BGSProcedureTreeProcedure* copy =
            source->child10 ? CreateProcedure472700(source->child10->GetProcedureInfo()) : nullptr;
        child10 = copy;
        if (copy) {
            copy->Unk_01(source->child10);
        }
    }
}
