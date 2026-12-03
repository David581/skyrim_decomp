// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// LockpickingMenu, LockpickingMenu::Function950590: GUESS(low)
// Function950BA0, Function950960: GUESS(low)
#pragma once

#include <cstdint>

class LockpickingMenu
{
public:
    static std::uint64_t Function950BA0();
    static void Function950960(std::uint64_t a_value, std::uint64_t* a_out);

    static void Function950590();
};
