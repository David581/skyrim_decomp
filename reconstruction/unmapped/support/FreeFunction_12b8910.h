// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function12b8910: GUESS(low)
// TimerState12b8910: STANDIN GUESS(low)
// GetClock12b8910: GUESS(low)
// unk00, unk08, unk10, deadline: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

std::int64_t GetClock12b8910();

struct TimerState12b8910 {
    std::uint8_t unk00[0x08];
    std::int64_t unk08;
    std::uint8_t unk10[0x78];
    std::int64_t deadline;
};
static_assert(offsetof(TimerState12b8910, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(TimerState12b8910, deadline) == 0x88, "deadline sits at 0x88");

// Advances deadline by 100000000 and resets unk08 to -1 once deadline has passed.
void Function12b8910(TimerState12b8910* state);  // compared: 0x12b8910
