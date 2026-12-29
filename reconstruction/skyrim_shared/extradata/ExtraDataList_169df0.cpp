// Source exposure: mixed (community declarations; the image's run-time type information through the included header; merged units of this project: the included headers and skyrim_shared/extradata/ExtraDataList_15f7f0.cpp; the pinned image listing).
// Code origin: adapted from the merged unit skyrim_shared/extradata/ExtraDataList_15f7f0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x169df0 ExtraDataList_169df0::Function169df0
// CI hash: 0x169df0 ?Function169df0@ExtraDataList_169df0@@QEAAPEAVExtraMagicLight@@PEAUREFR_LIGHT@@@Z
// Adapted bodies: ExtraDataList_169df0::Function169df0, from ExtraDataList::Function15f7f0 of skyrim_shared/extradata/ExtraDataList_15f7f0.cpp
// context, guard, record: GUESS(low)
#include "ExtraDataList_169df0.h"

// Stores the magic light record. An existing record drops the light data it had and takes the new one; otherwise a record is made. Gives the record back.
ExtraMagicLight* ExtraDataList_169df0::Function169df0(REFR_LIGHT* a_data)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);
    ExtraMagicLight* record = Find<ExtraMagicLight>();
    if (record) {
        delete record->lightData;
        record->lightData = a_data;
        return record;
    }
    record = new ExtraMagicLight(a_data);
    Add(record);
    return record;
}
