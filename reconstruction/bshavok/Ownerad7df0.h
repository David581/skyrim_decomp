// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionad7df0, Ownerad7df0: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerad7df0
{
public:
    void Functionad7df0(hkReferencedObject* a_object);

    std::uint64_t unk00[13];     // 00
    hkReferencedObject* ref68;   // 68
};
static_assert(offsetof(Ownerad7df0, ref68) == 0x68, "Ownerad7df0::ref68 offset");
