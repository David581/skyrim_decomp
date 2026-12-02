// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB.
// 0x2cb270 TESObjectCELL::Function2cb270
// CI hash: 0x2cb270 ?Function2cb270@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2cb270.h"

// Passes this cell, through a pointer to a local holding the cell address, to the
// subobject at offset 0x90.
void TESObjectCELL::Function2cb270()
{
    TESObjectCELL* self = this;
    TESObjectCELL** selfRef = &self;
    unk90.Function2ce3a0(&selfRef);
}
