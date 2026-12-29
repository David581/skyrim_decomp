// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RealArrayImplementation_c62da0: EXE_RTTI; RealArrayImplementation there, the address suffix is added here
// setAll, a_values, a_numElements: GUESS(low)
// BasicArrayImplementation_c62530, ReserveArray, elements, allocator: declared and labelled in the included BasicArrayImplementation_c62530.h
#pragma once

#include "ByteArrayImplementation_c62d40.h"

// An array of real numbers in Havok's reflected data. The merged RealArrayImplementation has no such function.
struct RealArrayImplementation_c62da0 : BasicArrayImplementation_c62530<float, 3>
{
    // Replaces the contents by a_numElements values.
    void setAll(const float* a_values, int a_numElements);  // compared: 0xc62da0
};
