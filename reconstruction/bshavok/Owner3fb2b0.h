// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Function3fb2b0, Owner3fb2b0: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Owner3fb2b0
{
public:
    void Function3fb2b0(hkReferencedObject* a_object);

    std::uint64_t unk00[5];     // 00
    hkReferencedObject* ref68;   // 28
};

static_assert(offsetof(Owner3fb2b0, ref68) == 0x28, "Owner3fb2b0::ref68 offset");
