// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x4c3790 Owner_4c3790::~Owner_4c3790
// CI hash: 0x4c3790 ??1Owner_4c3790@@QEAA@XZ
#include "Owner_4c3790.h"

// guess: same compiled code as exemplar 0x4c3790 apart from relocated fields; its role here is not established.
Owner_4c3790::~Owner_4c3790()
{
    if (data) {
        if (size) {
            auto* it = static_cast<Ptr4c3790*>(data);
            std::size_t n = size;
            do {
                it->~Ptr4c3790();
                ++it;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
