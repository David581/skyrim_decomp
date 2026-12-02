// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcdf4c0 ScrapHeap::Functioncdf4c0
// CI hash: 0xcdf4c0 ?Functioncdf4c0@ScrapHeap@@QEBA_N_K@Z
// Adapted bodies: none
#include "ScrapHeap_cdf4c0.h"

// Returns true when a_value lies in the closed range [rangeLow, rangeHigh], unsigned.
bool ScrapHeap::Functioncdf4c0(std::uint64_t a_value) const
{
    return a_value >= rangeLow && a_value <= rangeHigh;
}
