// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSSaveDataSystemUtility, Function159b000, Owned, Release: GUESS(low)
#pragma once

#include <cstdint>

class BSSaveDataSystemUtility
{
public:
    class Owned
    {
    public:
        virtual void Release(std::uint32_t a_flags);  // 00
    };

    // The first argument is passed through and never read.
    static void Function159b000(std::uintptr_t a_unused, Owned** a_slot);
};
