// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x5127b0 Owner_5127b0::~Owner_5127b0
// CI hash: 0x5127b0 ??1Owner_5127b0@@QEAA@XZ
#include "Owner_5127b0.h"

// guess: same compiled code as exemplar 0x5127b0 apart from relocated fields; its role here is not established.
Owner_5127b0::~Owner_5127b0()
{
    if (entries) {
        auto count = capacity;
        if (count) {
            auto* it = entries;
            do {
                --count;
                if (it->next != nullptr) {
                    Func514c80(it, &it->value);
                    it->next = nullptr;
                }
                ++it;
            } while (count);
        }
        Func513610(entries);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        freeOffset = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        freeOffset = 0;
    }
}
