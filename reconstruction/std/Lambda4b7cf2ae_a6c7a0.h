// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: CrashLogger PDB names, community headers, sibling game-code names and bodies, labelled there).
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of the merged std/Lambdae0fe5a86_a6c840; the body of the lambda is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Template from the compiler's standard headers; the source is our own instantiation.
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda4b7cf2ae: GUESS(low) STANDIN; the lambda of the table at 0x19b36a0, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult: EXE_RTTI; from the type of the std::function in the image
// owner, node, a_result, a_contents, ContentList_a6c7a0: GUESS(low)
// NodeFinder: from unmapped/support/NodeFinder_a6b3e0.h, labelled there; the merged unmapped/support/Objecta69f30_a686f0.h has another view of the same object
// BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: from bscore/BSUserContent_584ba0.h, labelled there
#pragma once

#include "std/GameAllocation_10ec50.h"

#include <cstdint>
#include <functional>

#include "bscore/BSUserContent_584ba0.h"
#include "unmapped/support/NodeFinder_a6b3e0.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

using ContentList_a6c7a0 = BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>;

// The callable of the table at 0x19b36a0: the object that asked for the content.
struct Lambda4b7cf2ae
{
    // Takes one flag of each piece of content over into the node of the same key, if the request went well.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, const ContentList_a6c7a0& a_contents) const
    {
        if (a_result == 0) {
            for (std::uint32_t i = 0; i < a_contents.QSize(); ++i) {
                if (Nodea6b3e0* const node = owner->Find(a_contents.QItems()[i].GetKey())) {
                    node->unkAC = a_contents.QItems()[i].GetUnk112();
                }
            }
        }
        owner->Functiona6a940();
    }

    NodeFinder* owner;  // 00
};
static_assert(sizeof(Lambda4b7cf2ae) == 0x08, "Lambda4b7cf2ae size");
