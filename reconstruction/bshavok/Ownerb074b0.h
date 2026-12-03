// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionb074b0, Ownerb074b0: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerb074b0
{
public:
    void Functionb074b0(hkReferencedObject* a_object);

    std::uint64_t unk00[10];     // 00
    hkReferencedObject* ref68;   // 50
};

static_assert(offsetof(Ownerb074b0, ref68) == 0x50, "Ownerb074b0::ref68 offset");
