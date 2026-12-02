// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CheckParameterReachedFunctor, Function11cc830: GUESS(low)
// ParameterReachedSink, OnParameterReached: GUESS(low)
// reachedValue, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ParameterReachedSink
{
public:
    virtual ~ParameterReachedSink() = default;           // 00
    virtual void OnParameterReached(float a_value) = 0;  // 01
};

class CheckParameterReachedFunctor
{
public:
    void Function11cc830(ParameterReachedSink* a_sink);

    std::uint64_t unk00;          // 00
    float         reachedValue;   // 08
};
static_assert(offsetof(CheckParameterReachedFunctor, reachedValue) == 0x8, "CheckParameterReachedFunctor::reachedValue");
