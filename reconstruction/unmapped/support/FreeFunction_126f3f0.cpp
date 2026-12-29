// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// tag: GUESS(low)
// 0x126f3f0 Function126f3f0
// CI hash: 0x126f3f0 ?Function126f3f0@@YAPEAV?$InlineArray@UItem12747a0@@@@PEAV1@PEBV1@@Z
// Adapted bodies: none.
#include "FreeFunction_126f3f0.h"

// Makes a_destination a copy of a_source: the heap range first, then the inline items when that range is empty.
Array126f3f0* Function126f3f0(Array126f3f0* a_destination, const Array126f3f0* a_source)
{
    Reset126f3f0(a_destination);
    // The tag is empty, so there is nothing to initialize in it.
    RangeTag126f3f0 tag;
    if (a_destination != a_source) {
        CopyRange126f3f0(&a_destination->range, a_source->range.first, a_source->range.last, tag);
    }
    if (a_source->range.first == a_source->range.last) {
        for (std::size_t i = 0; i < a_source->inlineCount; ++i) {
            CopyItem126f3f0(&a_destination->inlineItems[i], &a_source->inlineItems[i]);
        }
    }
    a_destination->inlineCount = a_source->inlineCount;
    return a_destination;
}
