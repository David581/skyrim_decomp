// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RawBuffer1300420, BufferBase1300420, Buffer1300420: STANDIN GUESS(low)
// gTrueText1300420, gFalseText1300420, StrLen1300420: GUESS(low)
// begin, end, cap, length, firstByte: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char gTrueText1300420[];
extern const char gFalseText1300420[];

std::size_t StrLen1300420(const char* text);

struct RawBuffer1300420 {
    void*       begin;
    void*       end;
    void*       cap;
    std::size_t length;
};

struct BufferBase1300420 : RawBuffer1300420 {
    BufferBase1300420() : RawBuffer1300420(), firstByte(0)
    {
        end = begin;
    }
    ~BufferBase1300420();
    void Assign(const char* text, std::size_t len);
    char firstByte;
};

struct Buffer1300420 : BufferBase1300420 {
    // Initializes the buffer and stores the boolean string representation.
    Buffer1300420(bool value);  // compared: 0x1300420
};
static_assert(offsetof(Buffer1300420, end) == 0x08, "end sits at 0x08");
static_assert(offsetof(Buffer1300420, cap) == 0x10, "cap sits at 0x10");
static_assert(offsetof(Buffer1300420, length) == 0x18, "length sits at 0x18");
static_assert(offsetof(Buffer1300420, firstByte) == 0x20, "firstByte sits at 0x20");
