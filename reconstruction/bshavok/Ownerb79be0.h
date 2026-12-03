// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionb79be0, Ownerb79be0: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerb79be0
{
public:
    void Functionb79be0(hkReferencedObject* a_object);

    std::uint64_t unk00[3];     // 00
    hkReferencedObject* ref68;   // 18
};

static_assert(offsetof(Ownerb79be0, ref68) == 0x18, "Ownerb79be0::ref68 offset");
