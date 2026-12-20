// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1418690 Function1418690
// Adapted bodies: none
#include "FreeFunction_1418690.h"

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function1418690(Obj1418690* self, const Key1418690* key)
{
    if (StrCmp1418690(key->name, g_expected1418690) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
