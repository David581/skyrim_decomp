// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x12168a0 Owner_12168a0::~Owner_12168a0
// CI hash: 0x12168a0 ??1Owner_12168a0@@QEAA@XZ
#include "Owner_12168a0.h"

// guess: same compiled code as exemplar 0x12168a0 apart from relocated fields; its role here is not established.
Owner_12168a0::~Owner_12168a0()
{
    if (data) {
        if (size) {
            auto* it = static_cast<Ptr12168a0*>(data);
            std::size_t n = size;
            do {
                it->~Ptr12168a0();
                ++it;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
