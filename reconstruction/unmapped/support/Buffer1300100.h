// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RawBuffer1300100, BufferBase1300100, Buffer1300100: STANDIN GUESS(low)
// gFormat1300100: GUESS(low)
// begin, end, cap, length, firstByte: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char gFormat1300100[];

struct RawBuffer1300100 {
    void*       begin;
    void*       end;
    void*       cap;
    std::size_t length;
};

struct BufferBase1300100 : RawBuffer1300100 {
    BufferBase1300100() : RawBuffer1300100(), firstByte(0)
    {
        end = begin;
    }
    ~BufferBase1300100();
    void Format(const char* fmt, ...);
    char firstByte;
};

struct Buffer1300100 : BufferBase1300100 {
    // Initializes the buffer and formats a double value into it.
    Buffer1300100(double value);  // compared: 0x1300100
};
static_assert(offsetof(Buffer1300100, end) == 0x08, "end sits at 0x08");
static_assert(offsetof(Buffer1300100, cap) == 0x10, "cap sits at 0x10");
static_assert(offsetof(Buffer1300100, length) == 0x18, "length sits at 0x18");
static_assert(offsetof(Buffer1300100, firstByte) == 0x20, "firstByte sits at 0x20");
