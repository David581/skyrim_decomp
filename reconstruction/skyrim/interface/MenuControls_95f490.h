// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MenuControls, Function95f490, MenuControlsArg, MenuControlsState, state48, flag08, flag29, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MenuControlsArg
{
    std::uint64_t unk00;  // 00
    std::uint8_t  flag08; // 08
};
static_assert(offsetof(MenuControlsArg, flag08) == 0x08, "MenuControlsArg::flag08 offset");

struct MenuControlsState
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t  unk28;  // 28
    std::uint8_t  flag29; // 29
};
static_assert(offsetof(MenuControlsState, flag29) == 0x29, "MenuControlsState::flag29 offset");

class MenuControls
{
public:
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
    std::uint64_t unk30;                // 30
    std::uint64_t unk38;                // 38
    std::uint64_t unk40;                // 40
    MenuControlsState* state48;         // 48

    std::uint32_t Function95f490(MenuControlsArg* a_arg);
};
static_assert(offsetof(MenuControls, state48) == 0x48, "MenuControls::state48 offset");
