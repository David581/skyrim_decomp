// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionb76210, Ownerb76210: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Ownerb76210
{
public:
    void Functionb76210(hkReferencedObject* a_object);

    std::uint64_t unk00[6];     // 00
    hkReferencedObject* ref68;   // 30
};

static_assert(offsetof(Ownerb76210, ref68) == 0x30, "Ownerb76210::ref68 offset");
