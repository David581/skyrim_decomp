// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// Adapted bodies: none
// 0x1966e0 ModelLoader::Function1966e0
// CI hash: 0x1966e0 ?Function1966e0@ModelLoader@@QEAAXPEAVTESObjectCELL@@@Z
// 0x196cc0 ModelLoader::Function196cc0
// CI hash: 0x196cc0 ?Function196cc0@ModelLoader@@QEAAXPEAX@Z
#include "ModelLoader.h"

// Forwards the cell to the queue while holding the read side of the lock.
void ModelLoader::Function1966e0(TESObjectCELL* a_cell)
{
    BSReadLockGuard lock(lock98);
    queue10.Function1998c0(a_cell);
}

// On flagged threads, passes the argument to the map under the write side of the lock.
void ModelLoader::Function196cc0(void* a_arg)
{
    if (g_tls_0x5d0)
    {
        BSWriteLockGuard lock(lock98);
        map08.Function19dfa0(a_arg);
    }
}
