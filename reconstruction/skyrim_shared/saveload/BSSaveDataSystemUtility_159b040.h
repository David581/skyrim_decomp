// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSSaveDataSystemUtility, Function159b040: GUESS(low)
// BSSaveDataObject, Release: GUESS(low)
#pragma once

#include <cstdint>

class BSSaveDataObject
{
public:
    virtual void Release(std::int32_t a_flags);  // 00
};

class BSSaveDataSystemUtility
{
public:
    // Takes the object held in the slot, clears the slot, and releases the object if there was one.
    void Function159b040(BSSaveDataObject** a_slot);
};
