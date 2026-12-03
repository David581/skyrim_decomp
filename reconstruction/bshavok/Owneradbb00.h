// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionadbb00, Owneradbb00: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Owneradbb00
{
public:
    void Functionadbb00(hkReferencedObject* a_object);

    std::uint64_t unk00[2];     // 00
    hkReferencedObject* ref68;   // 10
};

static_assert(offsetof(Owneradbb00, ref68) == 0x10, "Owneradbb00::ref68 offset");
