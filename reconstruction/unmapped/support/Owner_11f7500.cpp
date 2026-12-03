// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x11f7500 Owner_11f7500::~Owner_11f7500
// CI hash: 0x11f7500 ??1Owner_11f7500@@QEAA@XZ
#include "Owner_11f7500.h"

// guess: destructor of an array of intrusive reference pointers; releases each element, then the storage.
Owner_11f7500::~Owner_11f7500()
{
    if (data) {
        if (size) {
            auto* it = static_cast<Ptr11f7500*>(data);
            std::size_t n = size;
            do {
                it->~Ptr11f7500();
                ++it;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
