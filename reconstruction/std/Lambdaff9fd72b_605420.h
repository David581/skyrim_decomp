// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through BSContentId.h and MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc, in the form of the merged std/Lambda9a7616d9_1334610.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, std::_Func_base, _Copy: the toolchain's own <functional>
// Lambdaff9fd72b: GUESS(low) STANDIN; a lambda in the table at 0x1904bb0, named by the first eight characters of its RTTI name hash
// contentId, slotIndex, onAllDone: GUESS(low); what the lambda keeps, named after their use in its call operator at 0x605140
// BSPlatform::BNetResult, BSPlatform::BSContentId: from unmapped/support/BSContentId.h and the header it includes, labelled there
// Wrapper605420: GUESS(low); a short name for the instantiation
// GameAllocation_10ec50.h: from the merged std unit of that name, labelled there
// Adapted bodies: none
#pragma once

#include "GameAllocation_10ec50.h"

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../unmapped/support/BSContentId.h"

// The callable of the std::function table at 0x1904bb0. Its call operator stores the content id it is given in the slot with the
// kept number, and calls the kept function when the last request has finished. Declared again because the merged
// unmapped/support/Invoker_605570.h has the class without the members that a copy needs.
struct Lambdaff9fd72b
{
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId) const;  // callee at 0x605140

    BSPlatform::BSContentId   contentId;  // 00
    std::uint32_t             slotIndex;  // 28
    std::function<void(bool)> onAllDone;  // 30
};
static_assert(offsetof(Lambdaff9fd72b, slotIndex) == 0x28, "Lambdaff9fd72b::slotIndex offset");
static_assert(offsetof(Lambdaff9fd72b, onAllDone) == 0x30, "Lambdaff9fd72b::onAllDone offset");
static_assert(sizeof(Lambdaff9fd72b) == 0x70, "Lambdaff9fd72b size");

// The holder of the callable, as a std::function keeps it on the heap.
using Wrapper605420 = std::_Func_impl_no_alloc<Lambdaff9fd72b, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId>;  // compared: 0x605420, its _Copy
static_assert(sizeof(Wrapper605420) == 0x78, "Wrapper605420 size");
