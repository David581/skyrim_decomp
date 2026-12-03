// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MainMenu, Function95ab50: GUESS(low)
// MenuSingletonGuess, unk00, unkA8: GUESS(low)
// gMenuSingletonGuess, gMenuTag: GUESS(low)
// MenuHelper_116eaa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MenuSingletonGuess
{
    std::uint64_t unk00[21];  // 00-a7, unknown fields named by their offsets
    std::uint64_t unkA8;      // a8
};
static_assert(offsetof(MenuSingletonGuess, unkA8) == 0xA8, "MenuSingletonGuess::unkA8 offset");

extern MenuSingletonGuess* gMenuSingletonGuess;
extern const std::uint8_t gMenuTag;

void MenuHelper_116eaa0(void* a_target, std::int32_t a_flags, const void* a_tag);

class MainMenu
{
public:
    static void Function95ab50();
};
