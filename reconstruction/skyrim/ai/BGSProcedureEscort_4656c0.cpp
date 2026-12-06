// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4656c0 BGSProcedureEscort::Func12
// Adapted bodies: none
#include "BGSProcedureEscort_4656c0.h"

void BGSProcedureEscort::Func12(EscortContext* a_context)
{
    EscortTarget* target = a_context->target;
    Character* character = target->character;
    switch (character->Function6af250()) {
    case 0:
        Function465810(a_context);
        break;
    case 1:
    case 2:
    case 3:
        Function4662f0(a_context);
        break;
    default:
        break;
    }
}
