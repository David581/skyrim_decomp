// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functioncc03b0, Ownercc03b0: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownercc03b0
{
public:
    void Functioncc03b0(hkReferencedObject* a_object);

    std::uint64_t unk00[5];     // 00
    hkReferencedObject* ref68;   // 28
};

static_assert(offsetof(Ownercc03b0, ref68) == 0x28, "Ownercc03b0::ref68 offset");
