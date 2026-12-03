// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1290bf0 (unmapped/support/Holder1290bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Holder134df90, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A pointer and the function that releases it; the destructor runs the function once.
class Holder134df90
{
public:
    using Release = void (*)(void*);

    ~Holder134df90();

    void* data;       // 00
    Release release;  // 08
};

static_assert(sizeof(Holder134df90) == 0x10, "Holder134df90 size");
