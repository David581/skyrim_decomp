// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xe2bf20 (unmapped/support/PagedPoolE2bf20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xe8eb40
// Functione8eb40, Ownere8eb40: GUESS(low) STANDIN
#pragma once
#include "PagedPoolE2bf20.h"

struct Ownere8eb40 {
    std::uint64_t reserved00;
    std::size_t pageCount;
    std::size_t pageCapacity;
    void** pages;

    void Functione8eb40(std::size_t a_pageIndex);
};

