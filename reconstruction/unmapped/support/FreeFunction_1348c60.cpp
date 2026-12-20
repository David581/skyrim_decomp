// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1348c60 Function1348c60
// Adapted bodies: none
#include "FreeFunction_1348c60.h"

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function1348c60(Obj1348c60* self, const Key1348c60* key)
{
    if (StrCmp1348c60(key->name, g_expected1348c60) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
