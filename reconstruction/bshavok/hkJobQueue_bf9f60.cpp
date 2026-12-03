// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbf9f60 hkJobQueue::lockQueue
// CI hash: 0xbf9f60 ?lockQueue@hkJobQueue@@QEAAPEAUhkJobQueue__DynamicData@@XZ
// Adapted bodies: none
#include "hkJobQueue_bf9f60.h"

// Passes this queue to the imported EnterCriticalSection, then returns the data pointer stored at offset 0x28.
hkJobQueue__DynamicData* hkJobQueue::lockQueue()
{
    EnterCriticalSection(this);
    return m_data;
}
