// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x4d2cd0 Owner_4d2cd0::~Owner_4d2cd0
// CI hash: 0x4d2cd0 ??1Owner_4d2cd0@@QEAA@XZ
#include "Owner_4d2cd0.h"

// guess: destructor of an array of intrusive reference pointers; releases each element, then the storage.
Owner_4d2cd0::~Owner_4d2cd0()
{
    if (data) {
        if (size) {
            auto* it = static_cast<Ptr4d2cd0*>(data);
            std::size_t n = size;
            do {
                it->~Ptr4d2cd0();
                ++it;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
