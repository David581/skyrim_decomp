// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: CrashLogger PDB names, community headers, 2013 map names, sibling game-code names and bodies, labelled there).
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of the merged std/Lambda4b7cf2ae_a6c7a0; IsKnown is adapted from the merged unmapped/support/NameList_6109e0.h; the body of the lambda is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: NameList_6109e0::IsKnown, from unmapped/support/NameList_6109e0.h
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambdab7cf2f50, capture00: GUESS(low) STANDIN; the lambda of the table at 0x19069a0, named after the first 8 characters of its RTTI name hash, as in the merged std/StdCallableCopyMove2.h
// BSPlatform::BNetResult: EXE_RTTI; from the type of the std::function in the image
// BSPlatform::BSEntitlement: EXE_RTTI STANDIN; from the type of the std::function in the image
// BSEntitlement::id, BSEntitlement::unk08, BSEntitlement::unk18, BSEntitlement::unk28: GUESS(low)
// NameList_6109e0, IsKnown, Add, a_name, name, known, item, end, unk00, items, g_nameList3220e70: GUESS(low) STANDIN; as in the merged unmapped/support/NameList_6109e0.h
// EntitlementList_6111b0, kIdCount, g_ids20b5248, Function611ef0, a_result, a_entitlements, i, j, id, text: GUESS(low)
// BSFixedString129b610, BSTArray, BSTArrayHeapAllocator, Part10d6a0: from bscore/BSFixedString129b610.h, bscore/BSTArray_ce0a20.h and bscore/PairArray_58eb10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSFixedString129b610.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/PairArray_58eb10.h"

namespace BSPlatform
{
    enum BNetResult : int;

    // One entitlement. Declared again because the merged unmapped/support/Entitlements_12a5bf0.h has its first number as a part
    // of an unknown array.
    class BSEntitlement
    {
    public:
        std::uint64_t id;        // 00
        std::uint64_t unk08[2];  // 08
        Part10d6a0    unk18;     // 18
        Part10d6a0    unk28;     // 28
    };
    static_assert(offsetof(BSEntitlement, unk18) == 0x18, "BSEntitlement::unk18 offset");
    static_assert(offsetof(BSEntitlement, unk28) == 0x28, "BSEntitlement::unk28 offset");
    static_assert(sizeof(BSEntitlement) == 0x38, "the step between two entitlements");
}

using EntitlementList_6111b0 = BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator>;

// A list of names that were seen before. A partial view, declared again because the merged unmapped/support/NameList_6109e0.h
// brings the array template with one parameter, and the type of the std::function here has two.
class NameList_6109e0
{
public:
    // Whether the one list there is has the name.
    static bool IsKnown(const char* a_name);

    void Add(const char* a_name);  // callee at 0x610ea0

    std::uint64_t                                         unk00;  // 00
    BSTArray<BSFixedString129b610, BSTArrayHeapAllocator> items;  // 08
};
static_assert(offsetof(NameList_6109e0, items) == 0x08, "NameList_6109e0::items offset");

extern NameList_6109e0* g_nameList3220e70;  // data at 0x3220e70

constexpr std::uint32_t kIdCount = 8;
extern std::int32_t     g_ids20b5248[kIdCount];  // data at 0x20b5248; guess: the entitlements that count here

const char* Function611ef0();  // callee at 0x611ef0; gives a fixed text; the merged unmapped/leaves/LeafForward611ef0.h has it as a member function

// Compares the pooled texts by address.
inline bool NameList_6109e0::IsKnown(const char* a_name)
{
    const BSFixedString129b610 name(a_name);
    const BSTArray<BSFixedString129b610, BSTArrayHeapAllocator>& known = g_nameList3220e70->items;
    for (auto item = known.Begin(), end = known.End(); item != end; ++item) {
        if ((*item).GetText() == name.GetText()) {
            return true;
        }
    }
    return false;
}

// The callable of the table at 0x19069a0. Its 8 captured bytes are not read here. Declared again because the merged
// std/StdCallableCopyMove2.h has no body for the call operator.
struct Lambdab7cf2f50
{
    // When the request went well and one of the entitlements is in the table of ids, adds the fixed text to the list of names,
    // unless the list has it already.
    // noexcept: the target's exception data has a terminate state that covers the body of the lambda.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, const EntitlementList_6111b0& a_entitlements) const noexcept
    {
        if (a_result != 0) {
            return;
        }
        for (std::uint32_t i = 0; i < a_entitlements.QSize(); ++i) {
            const std::uint64_t id = a_entitlements.QItems()[i].id;
            for (std::uint32_t j = 0; j < kIdCount; ++j) {
                if (id == g_ids20b5248[j]) {
                    const char* const text = Function611ef0();
                    if (!NameList_6109e0::IsKnown(text)) {
                        g_nameList3220e70->Add(text);
                    }
                    return;
                }
            }
        }
    }

    const void* capture00;  // 00
};
static_assert(sizeof(Lambdab7cf2f50) == 0x08, "Lambdab7cf2f50 size");
