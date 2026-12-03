// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x21e990 Owner_21e990::~Owner_21e990
// CI hash: 0x21e990 ??1Owner_21e990@@QEAA@XZ
#include "Owner_21e990.h"

// guess: same compiled code as exemplar 0x21e990 apart from relocated fields; its role here is not established.
Owner_21e990::~Owner_21e990()
{
    if (data) {
        if (size) {
            auto* it = static_cast<Ptr21e990*>(data);
            std::size_t n = size;
            do {
                it->~Ptr21e990();
                ++it;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
