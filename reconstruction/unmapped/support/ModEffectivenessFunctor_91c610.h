// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ModEffectivenessFunctor: STANDIN EXE_RTTI; CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor
// Function91c610Global, g_unk143230778, unk00, unkBEB, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Function91c610Global {
    std::uint8_t unk00[0xBEB];
    std::uint8_t unkBEB;
};
static_assert(offsetof(Function91c610Global, unkBEB) == 0xBEB, "unkBEB sits at 0xBEB");

extern Function91c610Global* g_unk143230778;

class ModEffectivenessFunctor {
public:
    // Resets the vtable and clears bit 7 of g_unk143230778->unkBEB.
    ~ModEffectivenessFunctor();  // compared: 0x91c610
    virtual void Slot00();
};
