// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xdf69b0 GFxLoaderImpl::UnRegisterLoadProcess
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxLoaderImpl_df69b0.h"

// Removes a load process entry from the active list and frees its node.
void GFxLoaderImpl::UnRegisterLoadProcess(void* proc)
{
    GLock::Locker guard(&lock);
    loadProcesses.Remove(proc);
}
