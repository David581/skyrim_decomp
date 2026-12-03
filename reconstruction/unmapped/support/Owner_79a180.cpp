// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x79a180 Owner_79a180::~Owner_79a180
// CI hash: 0x79a180 ??1Owner_79a180@@QEAA@XZ
#include "Owner_79a180.h"

// guess: same compiled code as exemplar 0x79a180 apart from relocated fields; its role here is not established.
Owner_79a180::~Owner_79a180()
{
    if (data) {
        if (size) {
            auto* it = static_cast<Ptr79a180*>(data);
            std::size_t n = size;
            do {
                it->~Ptr79a180();
                ++it;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
