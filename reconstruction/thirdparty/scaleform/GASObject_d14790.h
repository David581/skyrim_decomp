// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GASObject, Functiond14790, Slot00, Slot01, Slot02: GUESS(low)
#pragma once

#include <cstdint>

class GASObject
{
public:
    virtual void Slot00();                  // 00
    virtual void Slot01();                  // 08
    virtual std::int32_t Slot02();          // 10

    void* Functiond14790();
};
