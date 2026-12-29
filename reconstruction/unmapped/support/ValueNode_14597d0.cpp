// Source exposure: mixed (the pinned image listing; the declarations of the included headers, labelled there, among them names from CrashLogger PDB).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14597d0 ValueNode::ToText
// CI hash: 0x14597d0 ?ToText@ValueNode@@QEBA?AVInlineText1409850@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Adapted bodies: none.
#include "ValueNode_14597d0.h"

// Writes the value out as JSON and returns a copy of the text.
InlineText1409850 ValueNode::ToText() const
{
    return InlineText1409850(WriteContent_1407e40(*this).Get());
}
