// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xfd5dd0 Functionfd5dd0
// Adapted bodies: none
#include "FreeFunction_fd5dd0.h"

// Returns true when the thread-local bypass flag is set, the node is null, or its state is 1.
bool Functionfd5dd0(void*, NodeFd5dd0* const* nodePtr)
{
    return g_skipCheck_tls_0x9e5 || *nodePtr == nullptr || (*nodePtr)->state == 1;
}
