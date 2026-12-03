// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x555c70 Owner_555c70::~Owner_555c70
// CI hash: 0x555c70 ??1Owner_555c70@@QEAA@XZ
#include "Owner_555c70.h"

// guess: destructor of an array of intrusive reference pointers; releases each element, then the storage.
Owner_555c70::~Owner_555c70()
{
    if (data) {
        if (size) {
            auto* it = static_cast<Ptr555c70*>(data);
            std::size_t n = size;
            do {
                it->~Ptr555c70();
                ++it;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
