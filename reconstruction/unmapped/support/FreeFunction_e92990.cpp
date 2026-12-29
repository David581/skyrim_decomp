// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe92990 Functione92990
// CI hash: 0xe92990 ?Functione92990@@YAXPEAUOwnere92990@@@Z
// Adapted bodies: none.
#include "FreeFunction_e92990.h"

inline void Arraye92990::CopyFrome92990(const Arraye92990& a_other)
{
    if (&a_other != this) {
        const auto count = a_other.size;
        Resizee92990(this, count, 0);
        size = count;
        if (count)
            std::memcpy(data, a_other.data, count * sizeof(Iteme92990*));
    }
}

// Copy the item pointers and restore both sets of indices to identity order.
void Functione92990(Ownere92990* owner)
{
    Arraye92990& source = owner->source;
    owner->copy.CopyFrome92990(source);

    for (unsigned i = 0; i < owner->source.size; ++i) {
        source.data[i]->index = i;
        owner->indices[i] = i;
    }
}
