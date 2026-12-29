// Source exposure: mixed (the pinned image listing; a merged unit, which names an anonymous sibling study reference).
// Code origin: original reconstruction from the pinned image listing; the start of a one-character text is adapted from a merged unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x156e1c0 Function156e1c0
// CI hash: 0x156e1c0 ?Function156e1c0@@YA?AUText156e1c0@@DAEBU1@@Z
// Adapted bodies: none in this file; the constructor in the header names its source there.
// result: GUESS(low)
#include "FreeFunction_156e1c0.h"

// Builds a text from one character followed by another text.
Text156e1c0 Function156e1c0(char a_first, const Text156e1c0& a_suffix)
{
    Text156e1c0 result(a_first);
    result.Append156e1c0(a_suffix.data);
    return result;
}
