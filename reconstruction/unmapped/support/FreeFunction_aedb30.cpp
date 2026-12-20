// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaedb30 Functionaedb30
// Adapted bodies: none
#include "FreeFunction_aedb30.h"

// guess: sums the 16-bit values of every entry whose flag byte has either mask bit set, reading the entry array of the record the handle points to.
std::int32_t Functionaedb30(Targetaedb30* const* a_handle)
{
    const Targetaedb30* target = *a_handle;
    std::int32_t total = 0;
    const std::int32_t count = target->count;
    if (count > 0) {
        const Entryaedb30* entry = target->entries;
        for (std::int32_t i = 0; i < count; ++i) {
            if ((entry->flags & 0x6) != 0) {
                total += entry->value;
            }
            ++entry;
        }
    }
    return total;
}
