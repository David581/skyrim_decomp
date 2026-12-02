// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcdfdc0 ScrapHeap::Functioncdfdc0
// CI hash: 0xcdfdc0 ?Functioncdfdc0@ScrapHeap@@SA_KPEAXPEB_K@Z
// Adapted bodies: none
#include "ScrapHeap_cdfdc0.h"

// Reads a 64-bit word and returns it with its two top bits cleared.
std::uint64_t ScrapHeap::Functioncdfdc0(void* a_unused, const std::uint64_t* a_src)
{
    return *a_src & 0x3FFFFFFFFFFFFFFFull;
}
