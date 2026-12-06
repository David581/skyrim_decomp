// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12dc260 (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x12f9f40
// Adapted bodies: none.
// gHeapContext12dc260, gHeapFree12dc260, BufferSlot12f9f40, DualBufferHolder12f9f40: GUESS(low) STANDIN
// gHeapContext12dc260: the same target the matched twin at 0x12dc260 uses, named after that twin, not after its own address.
// gHeapFree12dc260: the same target the matched twin at 0x12dc260 uses, named after that twin, not after its own address.
// capacity, data, primary, unk018, secondary, size: GUESS(low) STANDIN; names kept from the matched twin at 0x12dc260
#pragma once

#include <cstddef>
#include <cstdint>

extern void* gHeapContext12dc260;

extern void (*gHeapFree12dc260)(void*);

struct BufferSlot12f9f40 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    ~BufferSlot12f9f40() noexcept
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

struct DualBufferHolder12f9f40 {
    BufferSlot12f9f40 primary;    // 000
    std::uint8_t  unk018[0x208];  // 018
    BufferSlot12f9f40 secondary;  // 220

    ~DualBufferHolder12f9f40() noexcept;
};
static_assert(offsetof(DualBufferHolder12f9f40, secondary) == 0x220, "DualBufferHolder12f9f40::secondary offset");
