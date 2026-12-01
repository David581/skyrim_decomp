// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GASObject, Functiond14840, VirtualSlot00, VirtualSlot08, VirtualSlot10: GUESS(low)
#pragma once

#include <cstdint>

class GASObject
{
public:
    virtual void VirtualSlot00();                 // 00
    virtual void VirtualSlot08();                 // 01
    virtual std::int32_t VirtualSlot10();         // 02

    std::uint8_t* Functiond14840();
};
