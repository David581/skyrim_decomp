// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172d30 ExtraDataList::IsQuestItem
// Adapted bodies: none
#include "ExtraDataList_172d30.h"

// Asks the alias instances whether this is a quest item. When the list names a reference that is
// marked deleted, that reference's own list is asked instead.
bool ExtraDataList::IsQuestItem() const
{
    const auto* const        extraRef = static_cast<const ExtraReferenceHandle*>(GetByType(ExtraDataType::kReferenceHandle));
    const ObjectRefHandle    handle{ extraRef ? extraRef->containerRef.handle : g_invalidHandle219e55c };
    const ObjectRefHandlePtr refr(handle);
    const auto getAliases = [](const ExtraDataList* a_from) {
        return static_cast<const ExtraAliasInstanceArray*>(a_from->GetByType(ExtraDataType::kAliasInstanceArray));
    };
    const auto* const aliases = refr && static_cast<bool>(refr->formFlags & TESForm::RecordFlags::kDeleted) ? getAliases(&refr->extraList) : getAliases(this);
    return aliases && aliases->IsQuestItem();
}
