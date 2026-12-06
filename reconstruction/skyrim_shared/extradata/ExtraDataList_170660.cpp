// Source exposure: mixed (the pinned image listing; community declarations; generated CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x170660 ExtraDataList::SetStartingPosition
// Adapted bodies: none known. The header's NiPoint3::operator= follows, same shape, momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that body was not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
#include "ExtraDataList_170660.h"

const NiPoint3& ExtraDataList::SetStartingPosition(void* owner, const NiPoint3& position, const NiPoint3& angle, BGSLocation* place)
{
    BSWriteLockGuard locker(_lock);
    auto* extra = static_cast<ExtraStartingPosition*>(GetByType(ExtraStartingPosition::recordKind));
    if (!extra) {
        extra = AddStartingPosition15f5a0(owner);
    }
    extra->startPosition.pos = position;
    extra->startPosition.rot = angle;
    extra->location = place;
    return position;
}
