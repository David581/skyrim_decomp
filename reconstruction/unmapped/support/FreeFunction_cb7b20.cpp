// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and CommonLibSSE-NG declarations through FreeFunction_cb7ad0.h).
// Code origin: adapted from FreeFunction_cb7ad0.cpp and reconstructed from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcb7b20 RemoveIndexcb7b20
// CI hash: 0xcb7b20 ?RemoveIndexcb7b20@@YAXHAEAU?$hkArray@I@@H@Z
// Adapted bodies: RemoveIndexcb7b20 uses removal from FreeFunction_cb7ad0.cpp (project CC0-1.0, CommonLibSSE-NG declarations under MIT).
#include "FreeFunction_cb7b20.h"

// Closes a gap and renumbers the following indices up to the caller's limit.
void RemoveIndexcb7b20(int a_index, hkArray<std::uint32_t>& a_indices, int a_limit)
{
    --a_indices._size;
    CopyWordscb7ad0(a_indices._data + a_index, a_indices._data + a_index + 1,
        (a_indices._size - a_index) * sizeof(std::uint32_t));
    for (std::ptrdiff_t i = a_index; i < a_limit; ++i) {
        --a_indices._data[i];
    }
}
