// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x73ad00 Func2
// Adapted bodies: none
#include "FreeFunction_73ad00.h"

// Allocates a slot in the storage block and stores the given pointer.
void Func2(NativeFunction2_73ad00* self, void* value)
{
    self->storage.PushBack(value);
}
