// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd99230 GFxEditTextCharacter::SpanArray::Resize
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d99230.h"

void GFxEditTextCharacter::SpanArray::Resize(std::size_t wanted)
{
    const std::size_t before = count;
    if (wanted < before) {
        if (wanted < (capacity >> 1)) {
            Reserve(this, wanted);
        }
    } else if (wanted >= capacity) {
        Reserve(this, wanted + (wanted >> 2));
    }
    count = wanted;
    if (wanted > before) {
        ConstructSpans(items + before, wanted - before);
    }
}
