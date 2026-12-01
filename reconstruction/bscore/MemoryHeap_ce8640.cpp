// Source exposure: mixed (pinned image listing; private decompiler hint, untrusted).
// Code origin: original, from the pinned image listing; callee and signature from the private hint.
// 0xce8640 MemoryHeap::Functionce8640
// Adapted bodies: none
#include "MemoryHeap_ce8640.h"

// Releases a reserved memory region given its address, with zero size and the release flag.
int MemoryHeap::Functionce8640(void* a_ptr)
{
    return VirtualFree(a_ptr, 0, 0x8000);
}
