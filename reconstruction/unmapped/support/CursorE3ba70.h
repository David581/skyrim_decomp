// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CursorE3ba70: STANDIN GUESS(low)
// start, current, end, currentChar, decodeEntities, Advance, DecodeEntity: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CursorE3ba70
{
    // Advances the cursor by one UTF-16 code unit, decoding entities when enabled.
    void Advance();  // compared: 0xe3ba70
    void DecodeEntity();

    const std::uint16_t* start;
    const std::uint16_t* current;
    const std::uint16_t* end;
    std::uint32_t        currentChar;
    std::uint8_t         decodeEntities;
};
static_assert(offsetof(CursorE3ba70, current) == 0x8, "current sits at 0x8");
static_assert(offsetof(CursorE3ba70, end) == 0x10, "end sits at 0x10");
static_assert(offsetof(CursorE3ba70, currentChar) == 0x18, "currentChar sits at 0x18");
static_assert(offsetof(CursorE3ba70, decodeEntities) == 0x1C, "decodeEntities sits at 0x1C");
