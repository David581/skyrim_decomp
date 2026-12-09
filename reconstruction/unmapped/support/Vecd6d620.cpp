// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6d620 Vecd6d620::SetSize
// CI hash: 0xd6d620 ?SetSize@Vecd6d620@@QEAAX_K@Z
// Adapted bodies: none.
#include "Vecd6d620.h"

// Shrinks the block once the size falls below half the capacity and grows it by a quarter when full.
void Vecd6d620::SetSize(std::size_t a_size)
{
    if (a_size < size) {
        if (a_size < (capacity >> 1)) {
            Allocatord6d620::Reallocate(this, a_size);
        }
    } else if (a_size >= capacity) {
        Allocatord6d620::Reallocate(this, a_size + (a_size >> 2));
    }
    size = a_size;
}
