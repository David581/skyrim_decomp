// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Holder1290bf0, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1290bf0
{
public:
    using Release = void (*)(void*);

    ~Holder1290bf0();

    void* data;       // 00
    Release release;  // 08
};
static_assert(sizeof(Holder1290bf0) == 0x10, "Holder1290bf0 size");
