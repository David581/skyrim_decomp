// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionc645f0, Ownerc645f0: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerc645f0
{
public:
    void Functionc645f0(hkReferencedObject* a_object);

    std::uint64_t unk00[2];     // 00
    hkReferencedObject* ref68;   // 10
};

static_assert(offsetof(Ownerc645f0, ref68) == 0x10, "Ownerc645f0::ref68 offset");
