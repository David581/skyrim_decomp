// Source exposure: mixed (the pinned image listing; through the included header, the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the formatting loop follows the merged MsgFormat_d033f0::FormatValue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xd45a80 MovieRoot_d45a80::Functiond45a80
// Adapted bodies: MsgFormat_d45a80::FormatValue follows MsgFormat_d033f0::FormatValue, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_d45a80.h"

// Counts one more instance and returns the name made for it.
String_d45a80 MovieRoot_d45a80::Functiond45a80()
{
    ++instanceCount;
    char name[48] = {};
    Format_d45a80(Sink_d45a80(name), kInstanceNameFormat_d45a80, instanceCount);
    return root->strings->GetNode(name);
}
