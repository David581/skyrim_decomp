// Source exposure: mixed (the pinned image listing; through RefElementArray_116dac0.h).
// Code origin: adapted from this project's reconstruction of 0x202aa0 (bscore/NiPointerArray_202aa0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RefElementArray::RemoveRange and RefElementArray::Clear from NiPointerArray of this project.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x116dac0 RefElementArray::RemoveRange
// CI hash: 0x116dac0 ?RemoveRange@?$RefElementArray@URefHolder116dac0@@@@QEAAXII@Z
#include "RefElementArray_116dac0.h"

template void RefElementArray<RefHolder116dac0>::RemoveRange(std::uint32_t, std::uint32_t);
