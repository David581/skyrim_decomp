// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Vec415c6c70, Target15c6c70, Owner15c6c70: STANDIN GUESS(low)
// v, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low)
// unk00, unkD8, g_default15c6c70, Function15c6c70: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec415c6c70 {
    float v[4];
};

class Target15c6c70 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08(const Vec415c6c70* value);
};

struct Owner15c6c70 {
    std::uint8_t   unk00[0xD8];
    Target15c6c70* unkD8;
};
static_assert(offsetof(Owner15c6c70, unkD8) == 0xD8, "unkD8 sits at 0xD8");

extern const __m128 g_default15c6c70;

// Passes a local copy of the default vector to virtual slot 8 of unkD8.
void Function15c6c70(Owner15c6c70* self);  // compared: 0x15c6c70
