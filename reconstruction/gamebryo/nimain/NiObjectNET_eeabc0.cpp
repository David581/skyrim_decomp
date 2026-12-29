// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeeabc0 NiObjectNET::~NiObjectNET
// Adapted bodies: none
#include "NiObjectNET_eeabc0.h"

inline NiRefObject::~NiRefObject()
{
    // hot path: the shared object count is decremented atomically in every destructor
    _InterlockedDecrement(&ms_totalObjects);
}

inline NiObject::~NiObject() = default;

// Drops the extra data entries under the write lock, then releases the pointer array.
NiObjectNET::~NiObjectNET()
{
    if (extraDataSize > 0) {
        BSWriteLockGuard guard(g_lock331c618);
        for (std::int16_t i = static_cast<std::int16_t>(extraDataSize - 1); i >= 0; --i) {
            DeleteExtraData(static_cast<std::uint16_t>(i));
        }
    }

    FreeExtraDataArray(extra);
    extra = nullptr;
    extraDataSize = 0;
    maxSize = 0;
}
