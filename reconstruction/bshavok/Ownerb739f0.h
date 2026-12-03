// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionb739f0, Ownerb739f0: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerb739f0
{
public:
    void Functionb739f0(hkReferencedObject* a_object);

    std::uint64_t unk00[6];     // 00
    hkReferencedObject* ref68;   // 30
};

static_assert(offsetof(Ownerb739f0, ref68) == 0x30, "Ownerb739f0::ref68 offset");
