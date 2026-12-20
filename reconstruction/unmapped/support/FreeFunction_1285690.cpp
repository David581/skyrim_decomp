// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1285690 _Get_deleter
// Adapted bodies: none
#include "FreeFunction_1285690.h"

// Returns a pointer to unk10 when the key name matches, otherwise null.
void* _Get_deleter(Function1285690State* self, const Function1285690Key* key)
{
    if (StrCmpCaseInsensitive(key->name, g_key1285690) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
