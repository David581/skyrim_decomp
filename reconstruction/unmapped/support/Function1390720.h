// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function1390720, Function1390720Base, unk08, unk10, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>

class Function1390720Base {
public:
    Function1390720Base()
        : unk08(nullptr)
        , unk10(nullptr)
    {
    }

    void* unk08;
    void* unk10;
};

class Function1390720 : public Function1390720Base {
public:
    // Initializes base pointers to null and sets the derived vtable.
    Function1390720();  // compared: 0x1390720
    virtual void Slot00();
};
static_assert(offsetof(Function1390720, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(Function1390720, unk10) == 0x10, "unk10 sits at 0x10");
