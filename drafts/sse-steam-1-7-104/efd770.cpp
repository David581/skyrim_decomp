// Near miss: 81.8% | register-schedule
// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xefd770 BSDynamicTriShape::Functionefd770
// Adapted bodies: none
#include "include/efd770/BSDynamicTriShape_efd770.h"

void BSDynamicTriShape::Functionefd770(std::uint32_t a_size)
{
    if (a_size == dataSize) {
        return;
    }

    Functioneaca30(dynamicData);
    dynamicData = Functioneac790(a_size);
    dataSize = a_size;
}
