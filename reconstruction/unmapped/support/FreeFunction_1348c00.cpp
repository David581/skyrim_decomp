// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1348c00 Function1348c00
// Adapted bodies: none
#include "FreeFunction_1348c00.h"

// Returns a pointer to unk10 when the key name matches, otherwise null.
void* Function1348c00(Function1348c00State* self, const Function1348c00Key* key)
{
    if (StrCmpCaseInsensitive(key->name, g_key1348c00) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
