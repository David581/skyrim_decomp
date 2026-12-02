// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingLockData, Function4e26a0, unk00, unk08, Func10: GUESS(low)
#pragma once

#include <cstdint>

class PathingLockData
{
public:
    virtual ~PathingLockData();                                          // 00
    virtual void unk08();                                                // 01
    virtual std::uint64_t Func10(std::uint64_t a_arg, float* a_out);    // 02

    std::uint64_t Function4e26a0(std::uint64_t a_arg);
};
