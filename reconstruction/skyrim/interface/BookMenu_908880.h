// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BookMenu, Slot00, Slot01, Function908880: GUESS(low)
// g_bookMenuTag908880: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint8_t g_bookMenuTag908880;

class BookMenu
{
public:
    virtual void Slot00();                 // 00
    virtual void Slot01(void* a_tag);      // 08

    void Function908880();
};
