// Near miss: 87.26% | register-schedule
// Source exposure: mixed (public community declarations and analysis of the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction using the pinned image and stock UCRT declarations.
// Adapted bodies: none
// 0x10d710 BSStringSetLayout::Set
// ReleaseStringBuffer: GUESS(low)
#include "include/10d710/BSStringSetLayout_10d710.h"

#include "../../reconstruction/bscore/MemoryManager.h"

#include <algorithm>
#include <cstring>

namespace
{
    constexpr auto kMaxStringStorage = 0xFFFFu;

    // Releases the storage replaced during assignment.
    void ReleaseStringBuffer(char* a_buffer) noexcept
    {
        MemoryManager::Instance().Deallocate(a_buffer, false);
    }
}

// Assigns text using the existing capacity or a newly allocated buffer.
bool BSStringSetLayout::Set(const char* a_text, std::uint32_t a_lengthOverride)
{
    const auto fullLength = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
    auto usable = (a_lengthOverride ? a_lengthOverride : fullLength) + 1;
    auto* const previous = data;
    std::uint16_t& available = capacity;

    if (usable > available) {
        data = static_cast<char*>(MemoryManager::Instance().Allocate(usable, 0, false));
        const auto reserved = data ? usable : 0u;
        auto limited = static_cast<std::uint16_t>(kMaxStringStorage);
        if (reserved <= kMaxStringStorage) {
            limited = static_cast<std::uint16_t>(reserved);
        }
        available = limited;
        usable = std::min(static_cast<std::uint32_t>(available), usable);
    }

    auto* const destination = data;
    auto copyLength = fullLength;
    if (usable <= fullLength) {
        copyLength = usable - 1;
    }
    if (destination) {
        if (a_text) {
            if (available >= 1u) {
                if (destination > a_text && destination <= a_text + copyLength) {
                    const std::size_t reserve = available;
                    memmove_s(destination, reserve, a_text, copyLength);
                } else if (destination != a_text) {
                    memcpy_s(destination, available, a_text, copyLength);
                }
                data[copyLength] = char{};
                auto limitedLength = static_cast<std::uint16_t>(kMaxStringStorage);
                if (copyLength <= kMaxStringStorage) {
                    limitedLength = static_cast<std::uint16_t>(copyLength);
                }
                size = limitedLength;
            } else {
                size = 0;
            }
        } else if (usable) {
            destination[0] = char{};
            size = 0;
        } else {
            data = nullptr;
            size = 0;
            capacity = 0;
        }

        if (previous != data && previous) {
            ReleaseStringBuffer(previous);
        }
    }

    return copyLength != 0;
}
