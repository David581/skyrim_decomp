// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14b1cc0 CreateObject
// Adapted bodies: none
#include "FreeFunction_14b1cc0.h"

// Creates a script object through the bind interface and registers it on success.
bool CreateObject(VirtualMachine14b1cc0* vm, void* typeName, void* outObject)
{
    bool created = vm->bindInterface.Slot09(typeName, nullptr, outObject);
    if (created) {
        vm->RegisterObject(outObject);
    }
    return created;
}
