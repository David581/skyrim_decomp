// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x338420 IsBeingRidden
// Adapted bodies: none
#include "FreeFunction_338420.h"

// Reports 1.0 when the actor is flagged and carries the rider extra data.
bool IsBeingRidden(Ref338420* ref, void*, void*, double* result)
{
    *result = 0.0;
    if (ref) {
        Actor338420* actor = (ref->formType == 0x3E) ? static_cast<Actor338420*>(ref) : nullptr;
        if (actor && (static_cast<std::uint8_t>(actor->flags204 >> 1) & 1)) {
            ExtraDataList* list = &actor->extraList;
            bool           found;
            {
                ExtraLockGuard guard(&list->lock);
                found = list->Function1573e0(0xA9);
            }
            if (found) {
                *result = 1.0;
            }
        }
    }
    return true;
}
