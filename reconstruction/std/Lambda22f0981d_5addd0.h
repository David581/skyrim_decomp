// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through the included headers, sibling game-code names, community headers and sibling symbol-file names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc, in the form of the merged std/Lambdae6c73e78_5adf80.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, std::_Func_base, _Copy: the toolchain's own <functional>
// Lambda22f0981d, Capture584b00: from the included headers, labelled there; the table of this wrapper is at 0x18f3850
// Wrapper5addd0: GUESS(low); a short name for the instantiation
// GameAllocation_10ec50.h: from the merged std unit of that name, labelled there
// Adapted bodies: none
#pragma once

#include "GameAllocation_10ec50.h"

#include <cstdint>
#include <functional>

#include "Lambda22f0981d_5ae5a0.h"

// The holder of the callable, as a std::function keeps it on the heap.
using Wrapper5addd0 = std::_Func_impl_no_alloc<Lambda22f0981d, void>;  // compared: 0x5addd0, its _Copy
static_assert(sizeof(Wrapper5addd0) == 0x30, "Wrapper5addd0 size");
