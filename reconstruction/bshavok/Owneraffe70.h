// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionaffe70, Owneraffe70: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Owneraffe70
{
public:
    void Functionaffe70(hkReferencedObject* a_object);

    std::uint64_t unk00[8];     // 00
    hkReferencedObject* ref68;   // 40
};

static_assert(offsetof(Owneraffe70, ref68) == 0x40, "Owneraffe70::ref68 offset");
