// Near miss: 70.67% | register-schedule
// Source exposure: binary-analysis (analysis of the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction using the pinned image and stock UCRT declarations.
// Adapted bodies: none
// 0x1271c0 Owner127190::VPrint
// ReleaseStringBuffer: GUESS(low)
#include "include/1271c0/Owner127190.h"

#include "../../reconstruction/bscore/MemoryManager.h"

#include <algorithm>
#include <cstdio>
#include <cstring>

namespace
{
    constexpr auto kMaxStringStorage = 0xFFFFu;

    // Frees the allocation replaced by the string update.
    void ReleaseStringBuffer(char* a_buffer) noexcept
    {
        MemoryManager::Instance().Deallocate(a_buffer, false);
    }
}

// Formats into a temporary buffer before assigning it to the string.
std::int32_t Owner127190::VPrint(const char* a_fmt, std::va_list a_args)
{
    char scratch[1024];
    const auto result = std::vsprintf(scratch, a_fmt, a_args);
    const auto fullLength = static_cast<std::uint32_t>(std::strlen(scratch));
    auto usable = fullLength + 1;
    auto* const previous = buffer;
    auto available = capacity;
    auto* destination = previous;

    if (usable > available) {
        buffer = static_cast<char*>(MemoryManager::Instance().Allocate(usable, 0, false));
        const auto reserved = buffer ? usable : 0u;
        auto limited = static_cast<std::uint16_t>(kMaxStringStorage);
        if (reserved <= kMaxStringStorage) {
            limited = static_cast<std::uint16_t>(reserved);
        }
        available = limited;
        capacity = available;
        usable = std::min(usable, static_cast<std::uint32_t>(available));
        destination = buffer;
    }

    const auto copyLength = usable > fullLength ? fullLength : usable - 1;
    if (destination) {
        if (available >= 1u) {
            if (destination > scratch && destination <= scratch + copyLength) {
                memmove_s(destination, available, scratch, copyLength);
            } else if (destination != scratch) {
                memcpy_s(destination, available, scratch, copyLength);
            }
            buffer[copyLength] = char{};
            auto limitedLength = static_cast<std::uint16_t>(kMaxStringStorage);
            if (copyLength <= kMaxStringStorage) {
                limitedLength = static_cast<std::uint16_t>(copyLength);
            }
            length = limitedLength;
        } else {
            length = 0;
        }
        if (previous != buffer && previous) {
            ReleaseStringBuffer(previous);
        }
    }

    return result;
}
