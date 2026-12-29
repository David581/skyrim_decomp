// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1275e80 AddSecond1275e80
// CI hash: 0x1275e80 ?AddSecond1275e80@@YAXAEAVKeyedTextLists1275e80@@UCapture584b00@@_KPEBD@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_1275e80.h"

// Adds a keyed text to the second list.
void AddSecond1275e80(KeyedTextLists1275e80& a_lists, Capture584b00 a_key, std::uint64_t a_value, const char* a_text)
{
    a_lists.Add1277cd0(a_key, a_value, a_text, a_lists.second);
}
