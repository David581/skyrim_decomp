// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x676710 Function676710
// Adapted bodies: none
#include "FreeFunction_676710.h"

// Returns the value from slot 5 when the nested interface is present and slot 4 is non-zero.
void* Function676710(Outer676710* outer)
{
    Inner676710*     inner = outer->unk40->unk1C0;
    Interface676710* iface = (inner != nullptr) ? &inner->iface : nullptr;
    if (iface != nullptr && iface->Slot04() != 0) {
        return iface->Slot05();
    }
    return nullptr;
}
