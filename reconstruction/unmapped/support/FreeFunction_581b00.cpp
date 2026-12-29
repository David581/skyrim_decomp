// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x581b00 FreeFunction581b00
// CI hash: 0x581b00 ?FreeFunction581b00@@YAX_NI@Z
// Adapted bodies: none.
// values: GUESS(low)
#include "FreeFunction_581b00.h"

#include <vector>

// Puts the flag into an otherwise empty argument list and sends the list.
void FreeFunction581b00(bool a_enabled, unsigned a_id)
{
    std::vector<ArgumentWord581b00> values;
    values.push_back(ArgumentWord581b00(a_enabled));
    Function15bb460(a_id, &values, 0);
}
