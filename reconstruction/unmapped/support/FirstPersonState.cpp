// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x577f90 FirstPersonState::SaveGame
// Adapted bodies: none
#include "FirstPersonState.h"

extern "C" int __cdecl StrCmpCaseInsensitive(const char* a, const char* b);

// Returns a pointer to unk10 when the key name matches, otherwise null.
void* FirstPersonState::SaveGame(const FirstPersonStateKey* key)
{
    if (StrCmpCaseInsensitive(key->name, g_firstPersonStateKey) == 0) {
        return &unk10;
    }
    return nullptr;
}
