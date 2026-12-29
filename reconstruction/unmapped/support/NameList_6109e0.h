// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers, and names of the Fallout 4 sibling through them).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NameList_6109e0, g_nameList3220e70, AddMissing, AddMissingToList, IsKnown, Add, items, text, callback, timer, unk00, unk74, duration, a_names, a_name, kSecondsPerMillisecond, kExtraTime: GUESS(low) STANDIN; the merged headers Owner610100.h and FreeFunction_610d20.h have other views of the same object
// BSFixedString129b610: from bscore/BSFixedString129b610.h, labelled there
// BSTArrayRange: from bscore/BSTArrayRange_60ecb0.h, labelled there
// String_610d20: from FreeFunction_610d20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSFixedString129b610.h"
#include "bscore/BSTArrayRange_60ecb0.h"
#include "FreeFunction_610d20.h"

// A list of names that were seen before, with a text that is shown for a while.
class NameList_6109e0
{
public:
    // Adds the names that are not in the list yet, and starts the timer again while there is a text.
    void AddMissing(const BSTArrayRange<const char*>& a_names);  // compared: 0x610af0

    // The same for the one list there is.
    static void AddMissingToList(const BSTArrayRange<const char*>& a_names);  // compared: 0x6109e0

    // Whether the one list there is has the name.
    static bool IsKnown(const char* a_name);

    void Add(const char* a_name);  // callee at 0x610ea0

    std::uint64_t                       unk00;       // 00
    BSTArrayRange<BSFixedString129b610> items;       // 08
    String_610d20                       text;        // 20
    std::function<void()>               callback;    // 30
    float                               timer;       // 70
    std::uint8_t                        unk74[0x24]; // 74
    std::uint32_t                       duration;    // 98, guess: in milliseconds
};
static_assert(offsetof(NameList_6109e0, items) == 0x08, "NameList_6109e0::items offset");
static_assert(offsetof(NameList_6109e0, timer) == 0x70, "NameList_6109e0::timer offset");
static_assert(offsetof(NameList_6109e0, duration) == 0x98, "NameList_6109e0::duration offset");

// Merged headers declare the same pointer under other names and with their own views of the object.
extern NameList_6109e0* g_nameList3220e70;  // external: 0x3220e70

inline bool NameList_6109e0::IsKnown(const char* a_name)
{
    const BSFixedString129b610                 name(a_name);
    const BSTArrayRange<BSFixedString129b610>& known = g_nameList3220e70->items;
    if (!known.empty()) {
        const BSFixedString129b610* item = static_cast<const BSFixedString129b610*>(known.data);
        const BSFixedString129b610* end = item + known.size;
        for (; item != end; ++item) {
            if (item->GetText() == name.GetText()) {
                return true;
            }
        }
    }
    return false;
}
