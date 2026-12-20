// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IndexedBufferd92840, IndexedBufferd92840::FindClamped, IndexedBufferd92840::Functiond914f0, BufferCursord92840, owner, index, unk00, size, key, found, result: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class IndexedBufferd92840;

// A position inside an indexed buffer: the buffer and a zero-based slot.
struct BufferCursord92840
{
    IndexedBufferd92840* owner;
    std::int64_t index;
};

class IndexedBufferd92840
{
public:
    // Looks the key up and returns a cursor; a missing key gives slot 0, a key past the end gives the last slot.
    BufferCursord92840 FindClamped(std::int64_t key);

    // Maps a key to a slot number, negative when there is none.
    std::int64_t Functiond914f0(std::int64_t key);

    std::uint64_t unk00;
    // 08
    std::uint64_t size;
};
