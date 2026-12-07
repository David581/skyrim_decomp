// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f2490 UI_page::Pick
// Adapted bodies: none
#include "UI_page_15f2490.h"

bool UI_page::Pick(const void* query, PickResult* result)
{
    for (std::size_t i = 0; i < elements.size(); ++i) {
        if (elements[i]->Pick(query, result)) {
            result->childIndex = static_cast<std::int32_t>(i);
            return true;
        }
    }
    result->owner = this;
    result->kind = kPageKind;
    return false;
}
