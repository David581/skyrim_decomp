// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156dfd0 Function156dfd0
// CI hash: 0x156dfd0 ?Function156dfd0@@YAPEAUString156dfd0@@PEAU1@D@Z
// Adapted bodies: none.
#include "FreeFunction_156dfd0.h"
#include <intrin.h>
#include <cstring>

inline void String156dfd0::FreeStorage156dfd0()
{
    if (data) {
        Free156dfd0(Storage156dfd0());
    }
}

inline void String156dfd0::UpdateLength156dfd0()
{
    if (data) {
        Storage156dfd0()->length = std::strlen(data);
    }
}

// Replace shared string storage with a terminated single character and update its length.
String156dfd0* Function156dfd0(String156dfd0* text, char value)
{
    if (text->data) {
        Header156dfd0* old = text->Storage156dfd0();
        // Release this string's shared ownership atomically.
        _InterlockedDecrement64(&old->references);
        if (!old->references) {
            text->FreeStorage156dfd0();
        }
        text->data = nullptr;
    }
    Header156dfd0* storage = Allocate156dfd0(32);
    storage->capacity = 32;
    storage->references = 1;
    storage->length = 0;
    text->data = reinterpret_cast<char*>(storage + 1);
    text->data[0] = value;
    text->data[1] = 0;
    text->UpdateLength156dfd0();
    return text;
}
