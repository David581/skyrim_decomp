// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functioncc0370, Ownercc0370: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownercc0370
{
public:
    void Functioncc0370(hkReferencedObject* a_object);

    std::uint64_t unk00[4];     // 00
    hkReferencedObject* ref68;   // 20
};

static_assert(offsetof(Ownercc0370, ref68) == 0x20, "Ownercc0370::ref68 offset");
