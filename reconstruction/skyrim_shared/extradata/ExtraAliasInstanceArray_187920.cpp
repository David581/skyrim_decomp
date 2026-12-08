// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original; reduced CommonLibSSE-NG declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x187920 ExtraAliasInstanceArray::ForEachAlias
// Adapted bodies: none
#include "ExtraAliasInstanceArray_187920.h"

// Under the read lock, calls the functor on each entry's alias until it returns something other than kContinue.
void ExtraAliasInstanceArray::ForEachAlias(AliasFunctor& a_functor)
{
    BSReadLockGuard guard(lock);
    if (count != 0) {
        BGSRefAliasInstanceData** it = aliases;
        BGSRefAliasInstanceData** const end = it + count;
        for (; it != end; ++it) {
            BGSRefAliasInstanceData* const instance = *it;
            if (instance && instance->alias) {
                if (a_functor.Visit(instance->alias) != BSContainer::ForEachResult::kContinue) {
                    break;
                }
            }
        }
    }
}
