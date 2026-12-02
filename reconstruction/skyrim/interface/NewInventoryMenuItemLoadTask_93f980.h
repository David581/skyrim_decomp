// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NewInventoryMenuItemLoadTask, Function93f980, unk00, unk08, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NewInventoryMenuItemLoadTask
{
public:
    void Function93f980();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(NewInventoryMenuItemLoadTask, unk0C) == 0x0C, "NewInventoryMenuItemLoadTask::unk0C offset");
