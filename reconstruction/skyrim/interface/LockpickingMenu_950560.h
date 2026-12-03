// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// LockpickingMenu, Function950560: GUESS(low)
// g_lockpickingMenuValueA, g_lockpickingMenuValueB: GUESS(low)
// FunctionCEE410: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_lockpickingMenuValueA;
extern std::uint32_t g_lockpickingMenuValueB;

void FunctionCEE410(std::uint32_t a_id, float a_value);

class LockpickingMenu
{
public:
    static void Function950560();
};
