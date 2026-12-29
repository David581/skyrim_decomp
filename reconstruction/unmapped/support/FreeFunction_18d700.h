// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry_18d700, SmallArray_18d700, Function18d700: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_18d700 {
    std::uint64_t first;
    std::uint64_t second;

    bool operator==(const Entry_18d700& other) const
    {
        return first == other.first && second == other.second;
    }
};

struct SmallArray_18d700 {
    std::int32_t capacity;
    std::uint32_t unk04;
    union {
        Entry_18d700* heap;
        Entry_18d700 local[1];
    };
    std::uint32_t size;

    const Entry_18d700* Data() const
    {
        return capacity < 0 ? local : heap;
    }

    const Entry_18d700& operator[](std::uint32_t index) const
    {
        return Data()[index];
    }
};

bool Function18d700(const SmallArray_18d700* lhs, const SmallArray_18d700* rhs);
