// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BookMenu, Function9088a0, Helper: GUESS(low)
// BookMenu::unk00 through BookMenu::unk40 (layout): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BookMenu
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void*         unk40;  // 40

    void Function9088a0();
    void Helper(void* a_ptr);
};
static_assert(offsetof(BookMenu, unk40) == 0x40, "BookMenu::unk40 offset");
