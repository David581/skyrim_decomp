// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172b80 ExtraDataList::Function172b80
// Adapted bodies: none
#include "ExtraDataList_172b80.h"

// Runs the functor over the alias instances of this list. When the list names a reference that is
// marked deleted, that reference's own list is used instead.
void ExtraDataList::Function172b80(AliasFunctor& a_functor) const
{
    const auto* const        extraRef = static_cast<const ExtraReferenceHandle*>(GetByType(ExtraDataType::kReferenceHandle));
    const ObjectRefHandle    handle{ extraRef ? extraRef->containerRef.handle : g_invalidHandle219e55c };
    const ObjectRefHandlePtr refr(handle);
    const auto getAliases = [](const ExtraDataList* a_from) {
        return static_cast<ExtraAliasInstanceArray*>(a_from->GetByType(ExtraDataType::kAliasInstanceArray));
    };
    auto* const aliases = refr && static_cast<bool>(refr->formFlags & TESForm::RecordFlags::kDeleted) ? getAliases(&refr->extraList) : getAliases(this);
    if (aliases) {
        aliases->ForEachAlias(a_functor);
    }
}
