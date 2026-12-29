// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through the included headers, sibling game-code names, community headers and sibling symbol-file names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc, in the form of the merged std/Lambdae6c73e78_5adf80.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, std::_Func_base, _Copy: the toolchain's own <functional>
// Lambdad2c774bc, Capture584b00: from the included headers, labelled there; the table of this wrapper is at 0x18f3888
// Wrapper5adf10: GUESS(low); a short name for the instantiation
// GameAllocation_10ec50.h: from the merged std unit of that name, labelled there
// Adapted bodies: none
#pragma once

#include "GameAllocation_10ec50.h"

#include <cstdint>
#include <functional>

#include "Lambdad2c774bc_5ae690.h"

// The holder of the callable, as a std::function keeps it on the heap.
using Wrapper5adf10 = std::_Func_impl_no_alloc<Lambdad2c774bc, void, BSPlatform::BNetResult, std::uint64_t>;  // compared: 0x5adf10, its _Copy
static_assert(sizeof(Wrapper5adf10) == 0x30, "Wrapper5adf10 size");
