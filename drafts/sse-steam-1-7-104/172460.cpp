// Near miss: 92.22% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172460 ExtraDataList::AddAttachedArrow
// Adapted bodies: none
#include "include/172460/ExtraDataList_172460.h"

// Records an arrow stuck in this reference, creating the attached-arrows extra on first use.
void ExtraDataList::AddAttachedArrow(NiAVObject* const& arrow, BGSProjectile* source)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    auto* arrows = static_cast<ExtraAttachedArrows3D*>(GetByType(ExtraDataType::kAttachedArrows3D));
    if (!arrows) {
        arrows = new ExtraAttachedArrows3D(g_attachedArrowCapacity2077090);
        Add(arrows);
    }
    arrows->Add(arrow, source);
}
