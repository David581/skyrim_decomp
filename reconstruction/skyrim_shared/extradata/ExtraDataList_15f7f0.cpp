// Source exposure: mixed (community declarations; the merged units skyrim_shared/refs/TESObjectREFR_2e7570.h and skyrim_shared/extradata/ExtraDataListBase.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard and memory context come from the merged shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15f7f0 ExtraDataList::Function15f7f0
// Adapted bodies: BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0)
#include "ExtraDataList_15f7f0.h"

// Stores the light record. An existing record drops the light data it had and takes the new one; otherwise a record is made. Gives the record back.
ExtraLight* ExtraDataList::Function15f7f0(REFR_LIGHT* a_data)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);
    ExtraLight* record = Find<ExtraLight>();
    if (record) {
        delete record->lightData;
        record->lightData = a_data;
        return record;
    }
    record = new ExtraLight(a_data);
    Add(record);
    return record;
}
