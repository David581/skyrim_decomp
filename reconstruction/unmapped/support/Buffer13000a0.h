// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RawBuffer13000a0, BufferBase13000a0, Buffer13000a0: STANDIN GUESS(low)
// gFormat13000a0: GUESS(low)
// begin, end, cap, length, firstByte: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char gFormat13000a0[];

struct RawBuffer13000a0 {
    void*       begin;
    void*       end;
    void*       cap;
    std::size_t length;
};

struct BufferBase13000a0 : RawBuffer13000a0 {
    BufferBase13000a0() : RawBuffer13000a0(), firstByte(0)
    {
        end = begin;
    }
    ~BufferBase13000a0();
    void Format(const char* fmt, ...);
    char firstByte;
};

struct Buffer13000a0 : BufferBase13000a0 {
    // Initializes the buffer and formats a float value as double into it.
    Buffer13000a0(float value);  // compared: 0x13000a0
};
static_assert(offsetof(Buffer13000a0, end) == 0x08, "end sits at 0x08");
static_assert(offsetof(Buffer13000a0, cap) == 0x10, "cap sits at 0x10");
static_assert(offsetof(Buffer13000a0, length) == 0x18, "length sits at 0x18");
static_assert(offsetof(Buffer13000a0, firstByte) == 0x20, "firstByte sits at 0x20");
