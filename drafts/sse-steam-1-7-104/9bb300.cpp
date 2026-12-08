// Near miss: 85.32% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9bb300 BSStorage::Write
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "include/9bb300/BSStorage_9bb300.h"

// Write a serialized word, using the buffered fast path when it is available.
template <>
BSStorage::ErrorCode BSStorage::Write(std::uint16_t value)
{
    EndianSwap(value);
    if (buffered && buffer) {
        auto error = ReserveWrite(sizeof(value));
        if (error == ErrorCode::Ok) {
            buffer->WriteWord(value);
        }
        return error;
    }
    return WriteBytes(sizeof(value), &value);
}
