// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xfca3b0 Owner_fca3b0::~Owner_fca3b0
// CI hash: 0xfca3b0 ??1Owner_fca3b0@@QEAA@XZ
#include "Owner_fca3b0.h"

// guess: destructor of a hash table; visits each occupied entry, then releases the storage.
Owner_fca3b0::~Owner_fca3b0()
{
    if (entries) {
        auto count = capacity;
        if (count) {
            auto* it = entries;
            do {
                --count;
                if (it->next != nullptr) {
                    Func0fcb450(it, &it->value);
                    it->next = nullptr;
                }
                ++it;
            } while (count);
        }
        Func0fcadc0(entries);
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
