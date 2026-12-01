// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GASObject, GASObject::Functiond14730, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class GASObject
{
public:
    virtual void          unk00();  // 00
    virtual void          unk08();  // 08
    virtual std::int32_t  unk10();  // 10

    GASObject* Functiond14730();    // 0xd14730
};
