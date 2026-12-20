// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14b01d0 Release
// Adapted bodies: none
#include "FreeFunction_14b01d0.h"

// Releases initialized virtual machine state and clears bound policy pointers.
void Release(VirtualMachine14b01d0* vm)
{
    if (!vm->initialized) {
        return;
    }

    vm->saveLoadInterface.Slot07();
    vm->objectBindPolicy->unk08 = nullptr;
    vm->objectBindPolicy->unk10 = nullptr;
    vm->unkD0                   = nullptr;
    vm->initialized             = false;
}
