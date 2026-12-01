// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GASObject, Functiond147c0, Unk01, Unk02: GUESS(low)
// GASObjectOwner, GASObjectLeadPad: GUESS(low)
#pragma once

#include <cstdint>

class GASObjectOwner;

class GASObject
{
public:
    virtual ~GASObject();                       // 00
    virtual void          Unk01();              // 01
    virtual std::int32_t  Unk02();              // 02

    GASObjectOwner* Functiond147c0();
};

struct GASObjectLeadPad
{
    virtual ~GASObjectLeadPad();  // 00
    std::uint64_t unk08[3];       // 08
};
static_assert(sizeof(GASObjectLeadPad) == 0x20, "GASObjectLeadPad size");

class GASObjectOwner : public GASObjectLeadPad, public GASObject
{
};
