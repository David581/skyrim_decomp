// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x162e90 ExtraDataList::GetExtraTextDisplayData
// Adapted bodies: none
#include "ExtraDataList_162e90.h"

// The text display data of the list. When the list names a reference that is marked deleted, that
// reference's own list is asked first.
ExtraTextDisplayData* ExtraDataList::GetExtraTextDisplayData() const
{
    const auto* const        extraRef = static_cast<const ExtraReferenceHandle*>(GetByType(ExtraDataType::kReferenceHandle));
    const ObjectRefHandle    handle{ extraRef ? extraRef->containerRef.handle : g_invalidHandle219e55c };
    const ObjectRefHandlePtr refr(handle);
    BSExtraData*             extra = nullptr;
    if (refr && static_cast<bool>(refr->formFlags & TESForm::RecordFlags::kDeleted)) {
        extra = refr->extraList.GetByType(ExtraDataType::kTextDisplayData);
    }
    if (!extra) {
        extra = GetByType(ExtraDataType::kTextDisplayData);
    }
    return static_cast<ExtraTextDisplayData*>(extra);
}
