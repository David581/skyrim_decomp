// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: CrashLogger PDB names, community headers, sibling game-code names and bodies, labelled there).
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of the merged std/Lambdae0fe5a86_a6c660; the body of the lambda is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Template from the compiler's standard headers; the source is our own instantiation.
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambdae0fe5a86: GUESS(low) STANDIN; the lambda of the table at 0x19b36d8, named after the first 8 characters of its RTTI name hash. Declared again because the merged std/Lambdae0fe5a86_a6c660.h has no body and an identifier class without members
// owner, id, a_result, a_id, record: GUESS(low)
// Objecta69f30, Storea6cb10, ContentRecord_a75d30, BSPlatform::BSContentId, BSPlatform::BNetResult: from the included header, labelled there
#pragma once

#include "unmapped/support/Objecta69f30_a686f0.h"

// The callable of the table at 0x19b36d8: the object and the identifier it asked for.
struct Lambdae0fe5a86
{
    // Takes the identifier from the answer: the entry in the store and the record of the asked identifier get it. One
    // request less is open then, also after a failed one; after the last one the store runs its next step.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, BSPlatform::BSContentId a_id) const
    {
        if (a_result == 0) {
            if (owner->store) {
                owner->store->Functiona6db30(id, a_id);
            }
            ContentRecord_a75d30* const record = owner->Find(id);
            if (record) {
                record->SetId(a_id);
            }
        }
        --owner->pending;
        if (owner->pending <= 0) {
            // NOTE: original does not test the store here, although it does above
            owner->store->Forward();
        }
    }

    Objecta69f30*           owner;  // 00
    BSPlatform::BSContentId id;     // 08
};
static_assert(offsetof(Lambdae0fe5a86, id) == 0x08, "Lambdae0fe5a86::id offset");
static_assert(sizeof(Lambdae0fe5a86) == 0x30, "Lambdae0fe5a86 size");
