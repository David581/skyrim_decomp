// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12dc260 (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x13647d0
// Adapted bodies: none.
// gHeapContext12dc260, gHeapFree12dc260, BufferSlot13647d0, DualBufferHolder13647d0: GUESS(low) STANDIN
// gHeapContext12dc260: the same target the matched twin at 0x12dc260 uses, named after that twin, not after its own address.
// gHeapFree12dc260: the same target the matched twin at 0x12dc260 uses, named after that twin, not after its own address.
// capacity, data, primary, unk018, secondary, size: GUESS(low) STANDIN; names kept from the matched twin at 0x12dc260
#pragma once

#include <cstddef>
#include <cstdint>

extern void* gHeapContext12dc260;

extern void (*gHeapFree12dc260)(void*);

struct BufferSlot13647d0 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    ~BufferSlot13647d0() noexcept
    {
        if (data != nullptr) {
            if (gHeapContext12dc260 != nullptr && gHeapFree12dc260 != nullptr) {
                gHeapFree12dc260(data);
            }
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
};

struct DualBufferHolder13647d0 {
    BufferSlot13647d0 primary;    // 000
    std::uint8_t  unk018[0x108];  // 018
    BufferSlot13647d0 secondary;  // 120

    ~DualBufferHolder13647d0() noexcept;
};
static_assert(offsetof(DualBufferHolder13647d0, secondary) == 0x120, "DualBufferHolder13647d0::secondary offset");
