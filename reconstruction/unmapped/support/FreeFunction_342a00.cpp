// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x342a00 Function342a00
// Adapted bodies: none
#include "FreeFunction_342a00.h"

namespace {

thread_local void* g_tlsPtr638;
thread_local std::int32_t g_tlsVal614;
thread_local void* g_tlsPtr630;

}  // namespace

// Resets three fields in the calling thread's TLS block.
void Function342a00()
{
    g_tlsPtr638 = nullptr;
    g_tlsVal614 = -1;
    g_tlsPtr630 = nullptr;
}
