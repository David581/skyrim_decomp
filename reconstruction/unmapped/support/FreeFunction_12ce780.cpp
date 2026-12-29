// Source exposure: mixed (the pinned image listing; community declarations, sibling sources and a sibling symbol map, only in the included headers).
// Code origin: the loop and the reading of the texts are written from the pinned image listing; the record and its insertion are adapted from the merged unmapped/support/NameHandler12cdbe0.h, the insertion through the included FreeFunction_12cdfa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: the constructor of CategoryRecord_12ce780, from NamedRecord12cdbe0 in unmapped/support/NameHandler12cdbe0.h; InsertByName is adapted in the included header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12ce780 ReadCategories_12ce780
// CI hash: 0x12ce780 ?ReadCategories_12ce780@@YA_NAEBUJsonValue_12ed0d0@@AEAPEAUCategoryRecord_12ce780@@@Z
#include "FreeFunction_12ce780.h"

// Adds a record for every category of a reply to a list that is sorted by the name shown for it. Returns whether the list has
// any record afterwards.
bool ReadCategories_12ce780(const JsonValue_12ed0d0& a_reply, CategoryRecord_12ce780*& a_head)
{
    BSTArray<BSString> keys;
    ReadTexts_12ecb80(a_reply, Text_1ae0c78, keys);
    for (std::uint32_t i = 0; i < keys.size(); ++i) {
        const char* const key = keys[i].c_str();
        const char* const shown = Localize12ecfe0(key);
        InsertByName(a_head, new CategoryRecord_12ce780(shown, key), shown);
    }
    return a_head != nullptr;
}
