// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionb04040, Ownerb04040: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerb04040
{
public:
    void Functionb04040(hkReferencedObject* a_object);

    std::uint64_t unk00[9];     // 00
    hkReferencedObject* ref68;   // 48
};

static_assert(offsetof(Ownerb04040, ref68) == 0x48, "Ownerb04040::ref68 offset");
