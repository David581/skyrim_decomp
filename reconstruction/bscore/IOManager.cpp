// Source exposure: mixed (community headers; pinned image listing; cited public symbols).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// Adapted bodies: none
// 0xfc6710 IOManager::IOManager
// CI hash: 0xfc6710 ??0IOManager@@QEAA@XZ
// 0xfc6830 IOManager::~IOManager
// CI hash: 0xfc6830 ??1IOManager@@UEAA@XZ
#include "IOManager.h"

// Builds the manager over the task manager base and registers the request callback.
IOManager::IOManager()
    : BSTaskManager(16, 1, 24)
    , unkE8(6)
    , unkF0(0)
    , unkF8(0)
    , unk100(0)
    , unk108(0)
    , unk118(0)
    , unk120(0)
{
    unkE0 = new CompletedTaskQueue(6, 17, 8);
    unkD8 = Functionfc3930(0);
    Functionecdba0(unkD8);
    RegisterRequestCallback(&OnRequestQueuedCB);
}

// Releases the completed-task queue; the members and the base follow.
IOManager::~IOManager()
{
    delete unkE0;
}
