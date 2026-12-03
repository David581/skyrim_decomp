// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IOManager (file-name class kept; no owner evidence beyond the file name): GUESS(low)
// IOManagerSlot, unk00, unk08, packed10: GUESS(low)
// IOManager::Functionfc6bc0, IOManager::Functionfc3390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IOManagerSlot
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t packed10;  // 10
};
static_assert(offsetof(IOManagerSlot, packed10) == 0x10, "IOManagerSlot::packed10 offset");

class IOManager
{
public:
    void Functionfc6bc0(IOManagerSlot* a_slot, std::int32_t a_index);
    void Functionfc3390(IOManagerSlot* a_slot, std::uint64_t a_key);
};
