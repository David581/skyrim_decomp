// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione92990, Iteme92990, unknown, index, Arraye92990, data, size, capacity, Ownere92990, source, copy, indices, Resizee92990, gap: GUESS(low)
// CopyFrome92990, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Iteme92990 {
    unsigned char unknown[0x34];
    unsigned index;
};

struct Arraye92990 {
    // Takes the elements of another array.
    void CopyFrome92990(const Arraye92990& a_other);

    Iteme92990** data;
    std::size_t size;
    std::size_t capacity;
};

struct Ownere92990 {
    unsigned char unknown[0x110];
    Arraye92990 source;
    Arraye92990 copy;
    unsigned char gap[0x18];
    unsigned* indices;
};

void Resizee92990(Arraye92990* array, std::size_t size, unsigned flags);

void Functione92990(Ownere92990* owner);
