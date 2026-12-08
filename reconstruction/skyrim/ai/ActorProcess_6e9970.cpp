// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6e9970 ActorProcess::Function6e9970
// Adapted bodies: none
#include "ActorProcess_6e9970.h"

void ActorProcess::Function6e9970(SubjectInfo6e9970* subject, ContextInfo6e9970* context)
{
    EntryInfo6e9970* entry = nullptr;
    if (subject) {
        entry = FindEntry6e9970(subject, context);
    }
    StoreEntry6e9970(&block18, subject, entry, context);
    ResetBlock6e9970(&context->block70);
    ApplyMode6e9970(0);
}
