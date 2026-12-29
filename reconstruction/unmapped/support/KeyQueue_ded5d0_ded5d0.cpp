// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xded5d0 KeyQueue_ded5d0::Append
// CI hash: 0xded5d0 ?Append@KeyQueue_ded5d0@@QEAAXI@Z
// Adapted bodies: none
#include "KeyQueue_ded5d0_ded5d0.h"

// Append one character if the ring has room and wrap its write index.
void KeyQueue_ded5d0::Append(unsigned character)
{
    ring.Append(character);
}

// The queue stores character records in the same ring as physical key events.
inline void KeyQueue_ded5d0::Ring::Append(unsigned character)
{
    constexpr int kCharacter = 13;
    constexpr unsigned char kSpecial = 0x80;
    if (count < kCapacity) {
        events[write].code = 0;
        events[write].ascii = 0;
        events[write].character = character;
        events[write].kind = kCharacter;
        events[write].special = kSpecial;
        ++write;
        if (write >= kCapacity) {
            write = 0;
        }
        ++count;
    }
}
