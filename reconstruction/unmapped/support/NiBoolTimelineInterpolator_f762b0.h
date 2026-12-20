// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiBoolTimelineInterpolator: STANDIN EXE_RTTI; NiBoolTimelineInterpolator
// BaseF762b0: STANDIN GUESS(low)
// Slot00, unk08, field30, field34: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BaseF762b0
{
public:
    BaseF762b0();
    virtual void Slot00();

    std::uint8_t unk08[0x28];
};

class NiBoolTimelineInterpolator : public BaseF762b0
{
public:
    // Constructs the derived object and clears its trailing fields.
    NiBoolTimelineInterpolator();  // compared: 0xf762b0

    std::int32_t field30;
    std::uint8_t field34;
};
static_assert(offsetof(NiBoolTimelineInterpolator, field30) == 0x30, "field30 sits at 0x30");
static_assert(offsetof(NiBoolTimelineInterpolator, field34) == 0x34, "field34 sits at 0x34");
