// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GASObject, Functiond14760, GetType, Reserved08, GASObjectHost, GASObjectHostPrefix, unk00: GUESS(low)
#pragma once

#include <cstdint>

class GASObjectHost;

class GASObject
{
public:
    virtual ~GASObject();              // 00
    virtual void Reserved08();         // 01
    virtual std::int32_t GetType();    // 02

    GASObjectHost* Functiond14760();
};

// Leading bytes of the host object, up to the embedded GASObject at offset 0x98.
class GASObjectHostPrefix
{
public:
    virtual ~GASObjectHostPrefix();
    std::uint64_t unk08[0x12];
};
static_assert(sizeof(GASObjectHostPrefix) == 0x98, "GASObjectHostPrefix size");

class GASObjectHost : public GASObjectHostPrefix, public GASObject
{
};
