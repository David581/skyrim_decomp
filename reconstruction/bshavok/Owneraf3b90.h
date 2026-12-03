// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Functionaf3b90, Owneraf3b90: GUESS(low) STANDIN
// unk00, ref68: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_ab5520.h"

class Owneraf3b90
{
public:
    void Functionaf3b90(hkReferencedObject* a_object);

    std::uint64_t unk00[11];     // 00
    hkReferencedObject* ref68;   // 58
};

static_assert(offsetof(Owneraf3b90, ref68) == 0x58, "Owneraf3b90::ref68 offset");
