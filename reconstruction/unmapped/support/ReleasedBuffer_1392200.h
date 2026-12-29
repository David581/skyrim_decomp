// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReleasedBuffer_1392200, ReleasedBufferBase_1392200, Kind1392200, Kind1392690, Kind1482170, Kind14824a0, Kind, data, release, Reset, unk08, unk38: GUESS(low)
#pragma once

#include <cstdint>

// What each of the four owners holds is not known; the tags keep the four classes apart.
struct Kind1392200;
struct Kind1392690;
struct Kind1482170;
struct Kind14824a0;

// The base of the four owners.
class ReleasedBufferBase_1392200
{
public:
    // Does nothing of its own.
    virtual ~ReleasedBufferBase_1392200() {}  // 00
};

// An object that owns a block and the function that gives it back.
template <class Kind>
class ReleasedBuffer_1392200 : public ReleasedBufferBase_1392200
{
public:
    // NOTE: original clears the block pointer although the object is going away.
    ~ReleasedBuffer_1392200() override { Reset(); }

    // Gives the block back and clears the pointer to it, presumably so that the object can be filled again.
    void Reset()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    std::uint8_t unk08[0x20];  // 08
    void* data;                // 28
    void (*release)(void*);    // 30
    std::uint64_t unk38;       // 38
};
