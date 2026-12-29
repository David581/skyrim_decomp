// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_58ce10.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the loop over the sources follows the merged Function58ce10.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x58cfe0 Function58cfe0
// CI hash: 0x58cfe0 ?Function58cfe0@@YAXAEAUReaderVec_58ce10@@@Z
// Adapted bodies: Function58cfe0 follows Function58ce10 of unmapped/support/FreeFunction_58ce10.cpp (CC0-1.0).
#include "FreeFunction_58cfe0.h"

// Collects the ready readers of g_sources_58ce10 that have either flag set, without repeating a content id, into a_out.
void Function58cfe0(ReaderVec_58ce10& a_out)
{
    for (auto it = g_sources_58ce10.begin(); it != g_sources_58ce10.end(); ++it) {
        // literal: OBSERVED; empty string
        Reader_58ce10 reader(it->second->name20 ? it->second->name20 : "");
        if (reader.Ready_15bd060() && (reader.flagD4 || reader.flagD5)) {
            bool found = false;
            for (Reader_58ce10* cur = a_out.first00; cur != a_out.last08; ++cur) {
                if (reader.contentId80.Equals(cur->contentId80.CStr())) {
                    found = true;
                }
            }
            if (!found) {
                a_out.PushBack(reader);
            }
        }
    }
}
