// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownere9de40, BufferEntryRefe9de40, Slot00, buffer, index, unk00, unk08: GUESS(low); the owner is not identified. The functions of the table read an entry of the buffer by the index
#pragma once

#include <cstddef>
#include <cstdint>

// A reference to an entry of a buffer; nothing is referred to at first.
class BufferEntryRefe9de40
{
public:
    BufferEntryRefe9de40() : buffer(nullptr), index(-1) {}
    virtual void Slot00();  // 00

    void*        buffer;  // 08
    std::int32_t index;   // 10
};
static_assert(sizeof(BufferEntryRefe9de40) == 0x18, "BufferEntryRefe9de40 size");

class Ownere9de40
{
public:
    Ownere9de40();  // compared: 0xe9de40

    std::uint64_t        unk00;  // 00
    BufferEntryRefe9de40 unk08;  // 08
};
static_assert(offsetof(Ownere9de40, unk08) == 0x08, "unk08 offset");
