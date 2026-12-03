// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1290bf0 (unmapped/support/Holder1290bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Holder1461c90, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1461c90
{
public:
    using Release = void (*)(void*);

    ~Holder1461c90();

    void* data;       // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1461c90) == 0x10, "Holder1461c90 size");
