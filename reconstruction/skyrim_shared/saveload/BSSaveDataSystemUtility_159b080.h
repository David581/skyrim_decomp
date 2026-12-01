// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSSaveDataSystemUtility, Function159b080, BSSaveDataObject, Delete: GUESS(low)
#pragma once

#include <cstdint>

class BSSaveDataObject
{
public:
    virtual void Delete(std::uint32_t a_flags);  // 00
};

class BSSaveDataSystemUtility
{
public:
    void Function159b080(BSSaveDataObject** a_slot);
};
