// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x6da6d0 Func1
// Adapted bodies: none
#include "FreeFunction_6da6d0.h"

// Visits each entry in the target's list until a visit returns a non-continue result.
std::uint32_t Func1(Functor6da6d0* self, Target6da6d0* target)
{
    if (target->GetEntryList() == nullptr) {
        return 1;
    }

    Visitor6da6d0*   visitor = self->visitor;
    EntryList6da6d0* list    = target->GetEntryList();
    if (list->count == 0) {
        return 1;
    }

    void** it  = list->items;
    void** end = it + list->count;
    while (it != end) {
        if (visitor->Visit(*it) != 1u) {
            break;
        }
        ++it;
    }
    return 1;
}
