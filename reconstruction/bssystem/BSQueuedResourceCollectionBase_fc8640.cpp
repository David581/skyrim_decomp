// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc8640 BSQueuedResourceCollectionBase::Unk_11
// CI hash: 0xfc8640 ?Unk_11@BSQueuedResourceCollectionBase@@QEAAXXZ
// Adapted bodies: none
#include "BSQueuedResourceCollectionBase_fc8640.h"

// Runs the slot-13 virtual hook and, if notification is pending, unregisters with IOManager and clears the flag.
void BSQueuedResourceCollectionBase::Unk_11()
{
    Unk_0D();
    if (needNotifyFlag)
    {
        g_ioManager->sub_140D29580(this);
        needNotifyFlag = false;
    }
}
