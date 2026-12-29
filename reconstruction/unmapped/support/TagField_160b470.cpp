// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: AddTag(const char*) follows the merged unit unmapped/support/TagList160acc0 (0x160acc0); the rest is from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AddTag(const char*), from TagList160acc0::AddTag in unmapped/support/TagList160acc0; UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
// 0x160b470 TagField::AddTag
// CI hash: 0x160b470 ?AddTag@TagField@@QEAAXV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the font size comparison has no unordered-result check.
#include "TagField_160b470.h"

// Adds a tag with the given text.
void TagField::AddTag(std::string a_text)
{
    AddTag(a_text.c_str());
}
