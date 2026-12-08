// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3b9be0 NiFormArray::Function3b9be0
// Adapted bodies: none
#include "NiFormArray_3b9be0.h"

void NiFormArray::Function3b9be0(void* subject, void* fallback, void* context, void* extra)
{
    if (IndexedEntry* const entry = Lookup154440(0x37)) {
        if (TESForm* const form = GetFormAt(entry->arrayIndex)) {
            FormRequest request;
            request.subject = subject;
            if (!subject) {
                request.subject = fallback;
            }
            request.fallback = fallback;
            request.context = context;
            request.extra = extra;
            form->Function3ba2c0(&request);
        }
    }
}
