// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// LockpickingMenu, LockpickingMenuBase, LockpickingMenuElement, base, entries, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LockpickingMenuElement
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;

    ~LockpickingMenuElement();
};
static_assert(sizeof(LockpickingMenuElement) == 0x18, "LockpickingMenuElement size");

class LockpickingMenuBase
{
public:
    virtual ~LockpickingMenuBase() {}
};
static_assert(sizeof(LockpickingMenuBase) == 0x08, "LockpickingMenuBase size");

class LockpickingMenu
{
public:
    ~LockpickingMenu();

    LockpickingMenuBase    base;
    LockpickingMenuElement entries[7];
};
static_assert(offsetof(LockpickingMenu, base) == 0x00, "LockpickingMenu::base offset");
static_assert(offsetof(LockpickingMenu, entries) == 0x08, "LockpickingMenu::entries offset");
