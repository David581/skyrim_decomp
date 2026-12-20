// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x139b3f0 Function139b3f0
// Adapted bodies: none
#include "FreeFunction_139b3f0.h"

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function139b3f0(Obj139b3f0* self, const Key139b3f0* key)
{
    if (StrCmp139b3f0(key->name, g_expected139b3f0) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
