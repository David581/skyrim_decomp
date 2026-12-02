// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// hkSimpleLocalFrame, Functionab5520, unk00, ref68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aa26b0.h"

class hkSimpleLocalFrame
{
public:
    void Functionab5520(hkReferencedObject* a_object);

    std::uint64_t unk00[13];     // 00
    hkReferencedObject* ref68;   // 68
};
static_assert(offsetof(hkSimpleLocalFrame, ref68) == 0x68, "hkSimpleLocalFrame::ref68 offset");
