// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1348c30 Function1348c30
// Adapted bodies: none
#include "FreeFunction_1348c30.h"

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function1348c30(Obj1348c30* self, const Key1348c30* key)
{
    if (StrCmp1348c30(key->name, g_expected1348c30) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
