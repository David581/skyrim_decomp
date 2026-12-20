// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xfc8ac0 Functionfc8ac0
// Adapted bodies: none
#include "FreeFunction_fc8ac0.h"

// Returns true when the thread-local bypass flag is set, the node is null, or its state is 1.
bool Functionfc8ac0(void*, NodeFc8ac0* const* nodePtr)
{
    return g_skipCheck_tls_0x9e4 || *nodePtr == nullptr || (*nodePtr)->state == 1;
}
