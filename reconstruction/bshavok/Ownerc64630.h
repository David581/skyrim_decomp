// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionc64630, Ownerc64630: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerc64630
{
public:
    void Functionc64630(hkReferencedObject* a_object);

    std::uint64_t unk00[3];     // 00
    hkReferencedObject* ref68;   // 18
};

static_assert(offsetof(Ownerc64630, ref68) == 0x18, "Ownerc64630::ref68 offset");
