// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xbc6150 Owner_bc6150::~Owner_bc6150
// CI hash: 0xbc6150 ??1Owner_bc6150@@QEAA@XZ
#include "Owner_bc6150.h"

// guess: same compiled code as exemplar 0xbc6150 apart from relocated fields; its role here is not established.
Owner_bc6150::~Owner_bc6150()
{
    if (entries) {
        auto count = capacity;
        if (count) {
            auto* it = entries;
            do {
                --count;
                if (it->next != nullptr) {
                    Funcbc85e0(it, &it->value);
                    it->next = nullptr;
                }
                ++it;
            } while (count);
        }
        Funcbc7740(entries);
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
