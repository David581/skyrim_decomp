// Source exposure: mixed (pinned image listing, CrashLogger and RTTI names through the included project headers, community array declarations through the merged reserve unit).
// Code origin: original reconstruction against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd6980 ReferenceList_dd6980::~ReferenceList_dd6980
// CI hash: 0xdd6980 ??1ReferenceList_dd6980@@QEAA@XZ
// Adapted bodies: none
#include "ReferenceList_dd6980.h"

// Release the saved references in order and clear the list before its destructor runs.
ReferenceList_dd6980::~ReferenceList_dd6980()
{
    const auto count = items.size;
    for (std::size_t i = 0; i < count; ++i) {
        items.data[i]->Release();
    }
    items.ResizeReferences(0);
}
