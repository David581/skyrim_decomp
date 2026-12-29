// Source exposure: mixed (the pinned image listing and community, sibling and symbol declarations through the table and lock headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xece7f0 RegisterExtension_ece7f0
// CI hash: 0xece7f0 ?RegisterExtension_ece7f0@@YAXI_K@Z
// Adapted bodies: the included BSReadWriteLock.h credits BSWriteLockGuard to CommonLibSSE-NG@b93280e, MIT.
#include "FreeFunction_ece7f0.h"

// Replace the index for an extension while holding the table's write lock.
void RegisterExtension_ece7f0(std::uint32_t extension, std::uint64_t index)
{
    auto value = index;
    auto key = extension;
    auto* table = g_extensionTable331b540;
    BSWriteLockGuard guard(table->lock);
    NoOpPreviousValueFunctor discard;
    table->entries.SetAtImpl(key, value, discard);
}
