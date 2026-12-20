// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x12ec7b0 _Get_deleter
// Adapted bodies: none
#include "FreeFunction_12ec7b0.h"

// Returns a pointer to unk10 when the key name matches, otherwise null.
void* _Get_deleter(Function12ec7b0State* self, const Function12ec7b0Key* key)
{
    if (StrCmpCaseInsensitive(key->name, g_key12ec7b0) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
