// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function133f110, a_ticks, a_seconds, a_microseconds: GUESS(low); the units are read from the three constants
// TimeSpan133f110, CastTime133f110, Ticks133f110, Seconds133f110, UnitsPerSecond, To, From, Fine, Coarse, count, a_count, a_time, a_left, a_right: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A length of time in units of which UnitsPerSecond make a second.
// guess: the original most likely uses the durations of std::chrono, whose header units may not include.
template <std::int64_t UnitsPerSecond>
struct TimeSpan133f110
{
    // Takes a number of units.
    explicit TimeSpan133f110(std::int64_t a_count) : count(a_count) {}

    std::int64_t count;  // 00
};

using Ticks133f110 = TimeSpan133f110<10000000>;  // units of 100 nanoseconds
using Seconds133f110 = TimeSpan133f110<1>;

// Converts between units, to finer or to coarser ones; coarser units round towards zero.
template <std::int64_t To, std::int64_t From>
inline TimeSpan133f110<To> CastTime133f110(const TimeSpan133f110<From>& a_time)
{
    return To > From ? TimeSpan133f110<To>(a_time.count * (To / From)) : TimeSpan133f110<To>(a_time.count / (From / To));
}

// Subtracts a time in coarser units; the result has the finer ones.
template <std::int64_t Fine, std::int64_t Coarse>
inline TimeSpan133f110<Fine> operator-(const TimeSpan133f110<Fine>& a_left, const TimeSpan133f110<Coarse>& a_right)
{
    return TimeSpan133f110<Fine>(a_left.count - CastTime133f110<Fine>(a_right).count);
}

// Splits a time into whole seconds and the microseconds that remain.
void Function133f110(std::int64_t a_ticks, std::int64_t* a_seconds, std::int64_t* a_microseconds);  // compared: 0x133f110
