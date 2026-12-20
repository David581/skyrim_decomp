// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172e00 ExtraDataList::HasExtraAliasInstance
// Adapted bodies: none
#include "ExtraDataList_172e00.h"

// Whether the list holds any alias instance. When the list names a reference that is marked deleted,
// that reference's own list is asked instead.
bool ExtraDataList::HasExtraAliasInstance(const ExtraDataList* a_list)
{
    const auto* const        extraRef = static_cast<const ExtraReferenceHandle*>(a_list->GetByType(ExtraDataType::kReferenceHandle));
    const ObjectRefHandle    handle{ extraRef ? extraRef->containerRef.handle : g_invalidHandle219e55c };
    const ObjectRefHandlePtr refr(handle);
    const auto hasAliases = [](const ExtraDataList* a_from) {
        const auto* const aliases = static_cast<const ExtraAliasInstanceArray*>(a_from->GetByType(ExtraDataType::kAliasInstanceArray));
        return aliases && aliases->aliases.size != 0;
    };
    return refr && static_cast<bool>(refr->formFlags & TESForm::RecordFlags::kDeleted) ? hasAliases(&refr->extraList) : hasAliases(a_list);
}
