// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc, in the form of the merged std/Lambda9a7616d9_1334610.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, std::_Func_base, _Copy: the toolchain's own <functional>
// Lambdae6c73e78: from unmapped/support/Lambdae6c73e78_5ae190.h, labelled there
// Wrapper5adf80: GUESS(low); a short name for the instantiation
// GameAllocation_10ec50.h: from the merged std unit of that name, labelled there
// Adapted bodies: none
#pragma once

#include "GameAllocation_10ec50.h"

#include <cstdint>
#include <functional>

#include "../unmapped/support/Lambdae6c73e78_5ae190.h"

// The holder of the callable, as a std::function keeps it on the heap. Its table is at 0x18f37a8.
using Wrapper5adf80 = std::_Func_impl_no_alloc<Lambdae6c73e78, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&>;  // compared: 0x5adf80, its _Copy
static_assert(sizeof(Wrapper5adf80) == 0x50, "Wrapper5adf80 size");
