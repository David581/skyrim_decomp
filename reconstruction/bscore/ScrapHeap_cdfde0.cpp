// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0xcdfde0 ScrapHeap::IsHeapOf
// Adapted bodies: none
#include "ScrapHeap_cdfde0.h"

// Reports whether a_addr lies in the closed range [baseAddress, endAddress] of this heap.
// The CrashLogger prototype says void with only the this pointer; the listing returns a
// flag in AL and takes the address as its second argument, so the signature follows the listing.
bool ScrapHeap::IsHeapOf(std::uintptr_t a_addr) const
{
    if (a_addr < baseAddress || a_addr > endAddress) {
        return false;
    }
    return true;
}
